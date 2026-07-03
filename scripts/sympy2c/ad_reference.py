"""Fast arbitrary-precision reference values via Taylor-mode AD (mpmath).

Drop-in alternative to eval_reference's symbolic (sp.diff + evalf) oracle: it
reuses ad_bridge's functional assembly (same na/nb/gaa/... variables and rs/z/xt
maps as eval_reference and libxc), lowers to the hash-consed AD DAG, and
evaluates every Taylor-jet node in mpmath (ad_engine.DAG.evaluate(prec=...)).
Because AD is polynomial-time, the tpss/scan-class functionals -- hours under
symbolic sp.diff -- take milliseconds here, at the same arbitrary precision.

`evaluate_converged` mirrors eval_reference's signature and output
({field: [[per-channel] per point]}, {field: [[status] ...]}), so the test
generator can prefer it and fall back to the symbolic oracle then the build.

Scope: orders 0..1 (the reference generator's REF_MAX_ORDER). Higher orders
return None (caller falls back to the symbolic oracle). vxc-direct functionals
(no energy density) also return None -- AD differentiates the energy density too.
"""
import sys as _sys
_HERE = __file__.rsplit("/", 1)[0]
for _p in (_HERE, _HERE.rsplit("/", 2)[0] + "/python"):
    if _p not in _sys.path:
        _sys.path.insert(0, _p)

import sympy as sp
import ad_bridge as AB
import ad_engine as AE
import eval_reference as ER


def _penv_from(free_symbols, vs, name, mod):
    """Parameter environment for the AD DAG: eval_reference's resolved defaults
    (init-hardcoded / computed / list params) and thresholds, keyed by the free
    symbols of the assembled expression. A symbol left unbound maps to None ->
    the caller returns (the case cannot be AD'd)."""
    pv = {str(k): v for k, v in ER._read_parameters(name, mod).items()}
    macro = ER._macro_env()
    dthr = ER._read_dens_threshold(name)
    penv_src = {}
    for s in free_symbols:
        if s in vs:
            continue
        nm = str(s)
        if nm in pv and pv[nm] is not None:
            penv_src[s] = pv[nm]
        elif nm == "zeta_threshold":
            penv_src[s] = 1e-15
        elif nm == "dens_threshold":
            penv_src[s] = dthr
        elif nm == "XC_EPSILON":
            penv_src[s] = 2.220446049250313e-16     # = DBL_EPSILON
        elif nm in macro:
            penv_src[s] = macro[nm]
        else:
            penv_src[s] = None                   # unbound -> can't AD this one
    return penv_src


def _build(name, spin, max_order):
    """Assemble (dag, fj, nfj, idx, vs, groups, penv_template, family, potjets).

    ``potjets`` is None for an energy (*_exc) functional; for a *_vxc functional
    the math file's f is the POTENTIAL itself, so f is None and ``potjets`` is
    the per-spin-channel order-0 value jets [up] / [up, dn] whose evaluation is
    the vrho reference (no zk, no differentiation at the reference order)."""
    _, fam_full = AB._load(name)
    is_vxc = fam_full.endswith("_vxc")
    fam = fam_full.split("_")[0]                  # "lda_exc"/"mgga_vxc" -> "lda"
    # Load via eval_reference so the parameter-default block binds numerically
    # (init-hardcoded / computed / list params like PBE's BB, PW92's a[i] that a
    # plain import leaves as free symbols); mirrors what ER.evaluate evaluates.
    mod = ER._import_functional(name, macro_name=name)
    AB._apply_dimension(mod)
    AB._resolve(mod, max_order)
    sp_s = "pol" if spin == 2 else "unpol"
    d = AE.DAG()
    memo = {}
    if is_vxc:
        pots, groups = AB._assemble_vxc(mod, sp_s, fam)
        vs = [s for g in groups for s in g]
        idx = AE.multi_indices(len(vs), 0)        # order 0: value only
        potjets, free = [], set()
        for pot in pots:
            px = AB._fold_const_piecewise(AB._inline(pot))
            funcs, _ = AB._funcs_for(px)
            potjets.append(AE.to_jet(d, px, vs, idx, memo, funcs=funcs))
            free |= px.free_symbols
        penv_src = _penv_from(free, vs, name, mod)
        return d, None, None, idx, vs, groups, penv_src, fam, potjets
    if fam == "lda":
        f, rho_s, nt = AB._assemble_lda(mod, sp_s)
        groups = [rho_s, [], [], []]
    elif fam == "gga":
        f, rho_s, sig_s, nt = AB._assemble_gga_spin(mod, sp_s)
        groups = [rho_s, sig_s, [], []]
    else:
        f, rho_s, sig_s, lap_s, tau_s, nt = AB._assemble_mgga_spin(mod, sp_s)
        groups = [rho_s, sig_s, lap_s, tau_s]
    vs = [s for g in groups for s in g]
    fx = AB._fold_const_piecewise(AB._inline(f))
    funcs, _ = AB._funcs_for(fx)
    idx = AE.multi_indices(len(vs), max_order)
    fj = AE.to_jet(d, fx, vs, idx, memo, funcs=funcs)
    nfj = AE.to_jet(d, nt * fx, vs, idx, memo, funcs=funcs)
    penv_src = _penv_from(fx.free_symbols, vs, name, mod)
    return d, fj, nfj, idx, vs, groups, penv_src, fam, None


def evaluate(name, spin, rho, sigma=None, lapl=None, tau=None,
             precision=50, max_order=1, **_ignored):
    """Return {field: [[per-channel] per point]} of mpf values, or None if AD
    cannot handle this functional / order."""
    if max_order > 1:
        return None
    try:
        d, fj, nfj, idx, vs, groups, penv_src, fam, potjets = _build(
            name, spin, max_order)
    except Exception:
        return None
    if any(v is None for v in penv_src.values()):
        return None
    import mpmath
    penv = {s: mpmath.mpf(str(v)) for s, v in penv_src.items()}
    npts = len(rho)
    # work_*_inc.c input clamping / screening: reuse eval_reference's shared
    # helper so this oracle screens and clamps identically to the build (and to
    # the symbolic oracle). Without it the raw analytic value at an unclamped
    # tail density leaks a spurious nonzero reference (e.g. q2d/2d_amgb pt19
    # where the build screens to 0, or mbeefvdw where the sigma clamp shifts the
    # value ~25%).
    n_rho, n_sig = len(groups[0]), len(groups[1])
    n_lap, n_tau = len(groups[2]), len(groups[3])
    dthr = ER._read_dens_threshold(name)
    sig_thr = dthr ** (4.0 / 3.0)
    s2thr = sig_thr * sig_thr
    zero = (0,) * len(vs)
    if potjets is not None:
        # *_vxc: f is the potential, so the only reference field is vrho and it
        # is f evaluated (no zk, no differentiation). One channel per potjet
        # (up / up+dn), evaluated at the clamped inputs exactly as the build's
        # work_*_vxc kernel evaluates the potential.
        out = {"vrho": []}
        for p in range(npts):
            screened, vr, vsg, vl, vt, _ = ER.clamp_point(
                p, rho, sigma, lapl, tau, len(groups[0]), len(groups[1]),
                len(groups[2]), len(groups[3]), spin, dthr, s2thr)
            if screened:
                out["vrho"].append([mpmath.mpf(0)] * len(potjets))
                continue
            clamped_vals = [vr, vsg, vl, vt]
            point = {}
            for gi, grp in enumerate(groups):
                for i, ch in enumerate(grp):
                    point[ch] = mpmath.mpf(str(clamped_vals[gi][i]))
            val = d.evaluate(point, penv, prec=precision)
            out["vrho"].append([val[pj.get(zero)] for pj in potjets])
        return out
    # field layout driven by which groups are populated
    layout = [("zk", None), ("vrho", 0)]
    if groups[1]:
        layout.append(("vsigma", 1))
    if groups[2]:
        layout.append(("vlapl", 2))
    if groups[3]:
        layout.append(("vtau", 3))
    out = {f: [] for f, _ in layout}
    for p in range(npts):
        (screened, vals_rho, vals_sigma, vals_lapl, vals_tau,
         clamped) = ER.clamp_point(
            p, rho, sigma, lapl, tau, n_rho, n_sig, n_lap, n_tau, spin,
            dthr, s2thr)
        if screened:
            for fld, gi in layout:
                nch = 1 if fld == "zk" else len(groups[gi])
                out[fld].append([mpmath.mpf(0)] * nch)
            continue
        clamped_vals = [vals_rho, vals_sigma, vals_lapl, vals_tau]
        point = {}
        for gi, grp in enumerate(groups):
            for i, ch in enumerate(grp):
                point[ch] = mpmath.mpf(str(clamped_vals[gi][i]))
        val = d.evaluate(point, penv, prec=precision)
        for fld, gi in layout:
            if fld == "zk":
                out[fld].append([val[fj.get(zero)]])
                continue
            row = []
            for ci, s in enumerate(groups[gi]):
                # Zero the derivative w.r.t. a clamped input: the build floors
                # that input, so d(output)/d(clamped input) is exactly 0.
                if (gi, ci) in clamped:
                    row.append(mpmath.mpf(0))
                    continue
                j = vs.index(s)
                e = tuple(1 if k == j else 0 for k in range(len(vs)))
                row.append(val[nfj.get(e)])
            out[fld].append(row)
    return out


def evaluate_converged(name, spin, rho, sigma=None, lapl=None, tau=None,
                       max_order=1, base_precision=50, check_precision=100,
                       max_precision=400, **_ignored):
    """AD reference with a self-convergence guard: evaluate at base_precision and
    check_precision; a value passes only if the two agree to ~base_precision
    relative digits. Returns ({field: [[double per-channel] per point]},
    {field: [[status] ...]}) with double-rounded values (matching
    eval_reference), or (None, None) when AD cannot handle the case."""
    lo = evaluate(name, spin, rho, sigma, lapl, tau, precision=base_precision,
                  max_order=max_order)
    if lo is None:
        return None, None
    hi = evaluate(name, spin, rho, sigma, lapl, tau, precision=check_precision,
                  max_order=max_order)
    if hi is None:
        return None, None
    import mpmath
    mpmath.mp.dps = check_precision + 10
    thr = mpmath.mpf(10) ** (-(base_precision - 2))
    refs, status = {}, {}
    for fld in lo:
        refs[fld], status[fld] = [], []
        for pt_lo, pt_hi in zip(lo[fld], hi[fld]):
            rrow, srow = [], []
            for a, b in zip(pt_lo, pt_hi):
                a, b = mpmath.mpf(a), mpmath.mpf(b)
                ok = (a == b) or abs(a - b) <= thr * (abs(b) + thr)
                rrow.append(float(b))
                # Status convention matches eval_reference.evaluate_converged:
                # "ok" when base and check precision agree, otherwise the
                # check precision at which they still disagreed (a value the
                # caller must not trust -- see xc-generate_tests' build
                # fallback).
                srow.append("ok" if ok else int(check_precision))
            refs[fld].append(rrow)
            status[fld].append(srow)
    return refs, status

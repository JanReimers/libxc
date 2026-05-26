#!/usr/bin/env python3
"""Arbitrary-precision reference values for libxc functionals.

Evaluate a functional's energy density and any of its derivatives
symbolically (via sympy) and numerically at user-controlled precision
(via mpmath, through sympy.evalf). Intended as a ground-truth
generator for the C codegen -- independent of both Maple's emitter
and libxc's double-precision pipeline.

Usage as a library:
    from eval_reference import evaluate
    result = evaluate("gga_c_cs1", spin=2,
                      rho=[[0.298, 0.0]], sigma=[[7.29e-3, 0, 0]],
                      precision=50)
    # result is {"zk": [...], "vrho": [...], "vsigma": [...]}.

The evaluator inlines every @helper application back into a single
symbolic tree, then differentiates and evaluates with `.evalf(N)`.
Both work_*_inc.c-style input clipping (rho >= dens_threshold,
sigma_ss >= sigma_threshold^2) and the off-diagonal-sigma clamp are
applied before evaluation, so the comparison target matches what a
correct kernel emits at the same point.
"""

import argparse
import importlib
import os
import sys

_HERE = os.path.dirname(os.path.abspath(__file__))
_PYTHON = os.path.abspath(os.path.join(_HERE, "..", "..", "python"))
for path in (_PYTHON, _HERE):
    if path not in sys.path:
        sys.path.insert(0, path)
# Functional modules live in subdirs of python/ keyed by family; add
# each so `importlib.import_module("gga_c_cs1")` resolves directly.
for sub in ("lda_exc", "lda_vxc",
            "gga_exc", "gga_vxc",
            "mgga_exc", "mgga_vxc"):
    p = os.path.join(_PYTHON, sub)
    if os.path.isdir(p) and p not in sys.path:
        sys.path.insert(0, p)

import sympy as sp                                            # noqa: E402

import libxc_codegen as L                                     # noqa: E402
from sympy2c import dens_threshold as _dens_thr_sym           # noqa: E402
from sympy2c import zeta_threshold as _zeta_thr_sym           # noqa: E402


# --------------------------------------------------------------------------
# Helper inlining: walk the expression and replace every @helper Function
# application with the (recursively inlined) body of the appropriate
# derivative slot, substituting formal args -> concrete args.
# --------------------------------------------------------------------------

def _inline_helpers(expr, _cache=None):
    if _cache is None:
        _cache = {}
    if not isinstance(expr, sp.Basic) or expr.is_Atom:
        return expr
    # Helper Function application?
    cls = expr.func
    if isinstance(expr, sp.Function) and hasattr(cls, "helper"):
        helper = cls.helper
        mi = cls.multiindex
        helper.ensure_order(sum(mi))
        body = helper._derivs[mi]
        sub = dict(zip(helper.args, expr.args))
        body = body.xreplace(sub)
        return _inline_helpers(body, _cache)
    # Recurse through children
    new_args = tuple(_inline_helpers(a, _cache) for a in expr.args)
    if any(na is not oa for na, oa in zip(new_args, expr.args)):
        return expr.func(*new_args)
    return expr


# --------------------------------------------------------------------------
# my_piecewise* are emitter-side wrappers, not standard SymPy. They evaluate
# their first arg as a boolean condition and select a branch. For numerical
# evaluation we lower them to sympy's Piecewise so .evalf can handle them.
# --------------------------------------------------------------------------

def _lower_piecewise(expr):
    if not isinstance(expr, sp.Basic) or expr.is_Atom:
        return expr
    new_args = tuple(_lower_piecewise(a) for a in expr.args)
    f = expr.func
    if f is L.my_piecewise3:
        c, t, e = new_args
        return sp.Piecewise((t, c), (e, True))
    if f is L.my_piecewise5:
        c1, t1, c2, t2, e = new_args
        return sp.Piecewise((t1, c1), (t2, c2), (e, True))
    if any(na is not oa for na, oa in zip(new_args, expr.args)):
        return f(*new_args)
    return expr


# --------------------------------------------------------------------------
# Build the kernel-level expression. Mirrors _emit_lda/gga/mgga: substitute
# rs, z, xt, xs_a, xs_b, u, t from rho/sigma/lapl/tau, multiply by ntot to
# get the energy density (zk).
# --------------------------------------------------------------------------

def _kernel_exprs(mod, spin):
    """Return (rho_syms, sigma_syms, lapl_syms, tau_syms, exprs_by_field)."""
    family = mod.TYPE.split("_")[0]                  # lda / gga / mgga
    dim = L._detect_dimension(mod)
    inv_dim = sp.Rational(1, dim)
    exp_grad = sp.Integer(1) + inv_dim
    exp_kin = sp.Integer(1) + 2 * inv_dim
    saved = L._set_dimension(dim)
    try:
        return _build_exprs(mod, family, spin, inv_dim, exp_grad, exp_kin)
    finally:
        L._restore_dimension(saved)


def _build_exprs(mod, family, spin, inv_dim, exp_grad, exp_kin):
    if spin == 1:
        na = sp.Symbol("na", positive=True)
        rho_syms = [na]
        ntot = na
        if family != "lda":
            gaa = sp.Symbol("gaa", positive=True)
            sigma_syms = [gaa]
        else:
            sigma_syms = []
        if family == "mgga":
            la = sp.Symbol("la", real=True)
            ta = sp.Symbol("ta", positive=True)
            lapl_syms = [la]
            tau_syms = [ta]
        else:
            lapl_syms = []
            tau_syms = []
        z_expr = sp.S.Zero
        if family != "lda":
            xt_expr = sp.sqrt(gaa) / na ** exp_grad
            xs0_expr = sp.sqrt(gaa / 4) / (na / 2) ** exp_grad
            xs1_expr = xs0_expr
        if family == "mgga":
            u0_expr = (la / 2) / (na / 2) ** exp_kin
            t0_expr = (ta / 2) / (na / 2) ** exp_kin
            u1_expr = u0_expr
            t1_expr = t0_expr
    else:
        na = sp.Symbol("na", positive=True)
        nb = sp.Symbol("nb", positive=True)
        rho_syms = [na, nb]
        ntot = na + nb
        if family != "lda":
            gaa = sp.Symbol("gaa", positive=True)
            gab = sp.Symbol("gab", real=True)
            gbb = sp.Symbol("gbb", positive=True)
            sigma_syms = [gaa, gab, gbb]
        else:
            sigma_syms = []
        if family == "mgga":
            la = sp.Symbol("la", real=True)
            lb = sp.Symbol("lb", real=True)
            ta = sp.Symbol("ta", positive=True)
            tb = sp.Symbol("tb", positive=True)
            lapl_syms = [la, lb]
            tau_syms = [ta, tb]
        else:
            lapl_syms = []
            tau_syms = []
        z_expr = (na - nb) / ntot
        if family != "lda":
            sigma_total = gaa + 2 * gab + gbb
            xt_expr = sp.sqrt(sigma_total) / ntot ** exp_grad
            xs0_expr = sp.sqrt(gaa) / na ** exp_grad
            xs1_expr = sp.sqrt(gbb) / nb ** exp_grad
        if family == "mgga":
            u0_expr = la / na ** exp_kin
            u1_expr = lb / nb ** exp_kin
            t0_expr = ta / na ** exp_kin
            t1_expr = tb / nb ** exp_kin

    rs_expr = L.RS_FACTOR / ntot ** inv_dim
    if family == "lda":
        f_expr = mod.f(rs_expr, z_expr)
    elif family == "gga":
        f_expr = mod.f(rs_expr, z_expr, xt_expr, xs0_expr, xs1_expr)
    else:                                            # mgga
        f_expr = mod.f(rs_expr, z_expr, xt_expr, xs0_expr, xs1_expr,
                       u0_expr, u1_expr, t0_expr, t1_expr)
    f_expr = _lower_piecewise(_inline_helpers(f_expr))
    nf = ntot * f_expr

    fields = {"zk": [f_expr]}
    fields["vrho"] = [sp.diff(nf, s) for s in rho_syms]
    if family != "lda":
        fields["vsigma"] = [sp.diff(nf, s) for s in sigma_syms]
    if family == "mgga":
        fields["vlapl"] = [sp.diff(nf, s) for s in lapl_syms]
        fields["vtau"] = [sp.diff(nf, s) for s in tau_syms]
    return rho_syms, sigma_syms, lapl_syms, tau_syms, fields


# --------------------------------------------------------------------------
# Public API
# --------------------------------------------------------------------------

def evaluate(name, spin, rho, sigma=None, lapl=None, tau=None,
             precision=50, dens_threshold=1e-20,
             zeta_threshold=1e-15):
    """Evaluate the functional `name` at the given grid points.

    rho/sigma/lapl/tau are nested lists (npoints x nchannels). Returns
    a dict of {field: [[val_per_channel] per point]} with values as
    Python floats (rounded from mpmath precision to double).

    `dens_threshold` matches the per-functional dens_threshold from
    src/<name>.c (default 1e-20). work_*_inc.c clips rho_s to that
    and sigma_ss to its 4/3 power squared; this routine does the same
    before evaluating so the comparison target is what the kernel
    actually sees. `zeta_threshold` is libxc's runtime default."""
    mod = importlib.import_module(name)
    for obj in list(vars(mod).values()):
        if getattr(obj, "_is_helper_proxy", False):
            obj._resolve()
    rho_syms, sigma_syms, lapl_syms, tau_syms, fields = _kernel_exprs(
        mod, spin)

    threshold_subs = {
        _dens_thr_sym: sp.Float(dens_threshold, precision),
        _zeta_thr_sym: sp.Float(zeta_threshold, precision),
    }

    sig_thr = dens_threshold ** sp.Rational(4, 3)
    dthr = sp.Float(dens_threshold, precision)
    s2thr = (sig_thr * sig_thr).evalf(precision)

    def clip_rho(v):
        return sp.Float(max(dens_threshold, v), precision)

    def clip_sigma_diag(v):
        return sp.Float(max(float(s2thr), v), precision)

    out = {field: [] for field in fields}
    for ip in range(len(rho)):
        sub = {}
        for j, s in enumerate(rho_syms):
            sub[s] = clip_rho(rho[ip][j])
        # Diagonal sigma first (gaa, gbb), then off-diagonal gab needs
        # them to compute s_ave for its Cauchy-Schwarz clamp.
        diag_idx = [j for j in range(len(sigma_syms)) if j != 1]
        for j in diag_idx:
            raw = sigma[ip][j] if sigma is not None else 0.0
            sub[sigma_syms[j]] = clip_sigma_diag(raw)
        if spin == 2 and len(sigma_syms) == 3:
            gaa_v = float(sub[sigma_syms[0]])
            gbb_v = float(sub[sigma_syms[2]])
            s_ave = 0.5 * (gaa_v + gbb_v)
            raw = sigma[ip][1] if sigma is not None else 0.0
            v = max(-s_ave, min(s_ave, raw))
            sub[sigma_syms[1]] = sp.Float(v, precision)
        for j, s in enumerate(lapl_syms):
            sub[s] = sp.Float(lapl[ip][j] if lapl is not None else 0.0,
                              precision)
        for j, s in enumerate(tau_syms):
            sub[s] = sp.Float(tau[ip][j] if tau is not None else 0.0,
                              precision)
        for field, exprs in fields.items():
            point_vals = []
            for e in exprs:
                v = e.subs(threshold_subs).subs(sub).evalf(precision)
                try:
                    point_vals.append(float(v))
                except (TypeError, ValueError):
                    # Leave non-numeric residue for the caller to see; it
                    # usually means a helper inlining was missed or a
                    # parameter Symbol survived substitution.
                    point_vals.append(repr(v)[:80])
            out[field].append(point_vals)
    return out


def _main():
    ap = argparse.ArgumentParser()
    ap.add_argument("name", help="functional name, e.g. gga_c_cs1")
    ap.add_argument("--spin", type=int, default=2, choices=(1, 2))
    ap.add_argument("--precision", type=int, default=50)
    ap.add_argument("--system", default="H",
                    help="key from pylibxc.example_densities.test_data")
    args = ap.parse_args()

    from pylibxc.example_densities import test_data
    inp = test_data[args.system]

    kw = {"rho": inp["rho"].tolist()}
    for k in ("sigma", "lapl", "tau"):
        if k in inp:
            kw[k] = inp[k].tolist()

    ref = evaluate(args.name, args.spin, precision=args.precision, **kw)
    for field, points in ref.items():
        print(f"{field}:")
        for ip, vals in enumerate(points):
            print(f"  [{ip}] " + " ".join(
                f"{v: .9e}" if isinstance(v, float) else repr(v)
                for v in vals))


if __name__ == "__main__":
    _main()

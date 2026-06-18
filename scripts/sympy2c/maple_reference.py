#!/usr/bin/env python3
"""Arbitrary-precision reference generator -- the Maple-native counterpart
of eval_reference.py.

The committed regression references in testsuite/regression are only
double-precision (they come from the compiled C build), so they cannot
serve as an arbitrary-precision authority. This tool evaluates the
canonical Maple sources (maple/<family>_exc/<name>.mpl) directly in
Maple's own arbitrary-precision arithmetic, mirroring the work_*.c
kernel reconstruction (rs, z, xt, xs, u, t from rho/sigma/lapl/tau) and
the libxc out-field layout, so its values are directly comparable to the
build and to eval_reference's mpmath truth.

It is an *independent* cross-check: eval_reference evaluates the SymPy
(python/) source, this evaluates the Maple (.mpl) source; agreement
between the two pins the value regardless of which codegen path produced
the build.

Requires Maple on PATH (or at /opt/maple<year>/bin/maple). Usage:

    python3 maple_reference.py mgga_x_mscan --system Li --spin 2 \
        --max-order 1 --digits 50

Derivative fields (vrho/vsigma/...) are Maple diff() of n_total*f w.r.t.
the libxc variables -- the same chain rule eval_reference applies.
"""

import argparse
import os
import re
import shutil
import subprocess
import sys
from itertools import combinations_with_replacement

_HERE = os.path.dirname(os.path.abspath(__file__))
_REPO = os.path.abspath(os.path.join(_HERE, "..", ".."))
_MAPLE_DIR = os.path.join(_REPO, "maple")
_SRC = os.path.join(_REPO, "src")
if _HERE not in sys.path:
    sys.path.insert(0, _HERE)

# Reuse eval_reference's robust C-source parsing (params + thresholds).
import eval_reference as _er                                    # noqa: E402

_FAMILY_SUBDIRS = ("lda_exc", "gga_exc", "mgga_exc",
                   "lda_vxc", "gga_vxc", "mgga_vxc")

# libxc out-field layout per family/order: (field, per-group deriv counts).
# rho / sigma / lapl / tau groups; sizes depend on spin.
_FIELDS = {
    "lda": {
        0: [("zk", (0,))],
        1: [("vrho", (1,))],
        2: [("v2rho2", (2,))],
    },
    "gga": {
        0: [("zk", (0, 0))],
        1: [("vrho", (1, 0)), ("vsigma", (0, 1))],
        2: [("v2rho2", (2, 0)), ("v2rhosigma", (1, 1)),
            ("v2sigma2", (0, 2))],
    },
    "mgga": {
        0: [("zk", (0, 0, 0, 0))],
        1: [("vrho", (1, 0, 0, 0)), ("vsigma", (0, 1, 0, 0)),
            ("vlapl", (0, 0, 1, 0)), ("vtau", (0, 0, 0, 1))],
        2: [("v2rho2", (2, 0, 0, 0)), ("v2rhosigma", (1, 1, 0, 0)),
            ("v2rholapl", (1, 0, 1, 0)), ("v2rhotau", (1, 0, 0, 1)),
            ("v2sigma2", (0, 2, 0, 0)), ("v2sigmalapl", (0, 1, 1, 0)),
            ("v2sigmatau", (0, 1, 0, 1)), ("v2lapl2", (0, 0, 2, 0)),
            ("v2lapltau", (0, 0, 1, 1)), ("v2tau2", (0, 0, 0, 2))],
    },
}


def _find_mpl(name):
    for sub in _FAMILY_SUBDIRS:
        p = os.path.join(_MAPLE_DIR, sub, name + ".mpl")
        if os.path.exists(p):
            return sub.split("_")[0], p
    raise FileNotFoundError(f"no maple source for {name}")


def _included(name, seen=None):
    """Recursively collect the functionals a .mpl $includes (quoted or
    angle-bracket form), so their `$ifdef <X>_params` default blocks can be
    activated. Excludes util."""
    if seen is None:
        seen = set()
    try:
        _, path = _find_mpl(name)
    except FileNotFoundError:
        return seen
    for inc in re.findall(r'\$include\s+[<"](\w+)\.mpl[>"]', open(path).read()):
        if inc != "util" and inc not in seen:
            seen.add(inc)
            _included(inc, seen)
    return seen


def _maple_exe():
    exe = shutil.which("maple")
    if exe:
        return exe
    import glob
    cands = sorted(glob.glob("/opt/maple*/bin/maple"), reverse=True)
    if cands:
        return cands[0]
    raise FileNotFoundError("maple not found on PATH or /opt/maple*/bin")


def _brace_block(text, open_idx):
    """Return the contents of the {...} block whose opening brace is at
    text[open_idx]."""
    depth = 0
    for i in range(open_idx, len(text)):
        if text[i] == "{":
            depth += 1
        elif text[i] == "}":
            depth -= 1
            if depth == 0:
                return text[open_idx + 1:i]
    return text[open_idx + 1:]


def _local_macros(text):
    """Macro env for resolving a functional's parameter defaults: util.h's
    numeric macros plus the file-LOCAL #defines (e.g. gga_k_dk's KINX/KINS,
    which are defined in terms of util.h's X2S). Iterates so locals defined
    via one another resolve."""
    env = dict(_er._macro_env())
    defs = [(n, re.split(r"/\*|//", v)[0].strip())
            for n, v in re.findall(r"#define\s+(\w+)\s+(.+)", text)]
    for _ in range(len(defs) + 1):
        progress = False
        for n, v in defs:
            if n in env or not v:
                continue
            try:
                env[n] = float(eval(v, {"__builtins__": {}}, env))
                progress = True
            except Exception:
                pass
        if not progress:
            break
    return env


def _eval_param(s, env):
    """Evaluate a C parameter initializer against the given macro env."""
    s = re.sub(r"(?<=[0-9.])L\b", "", s.strip())
    if not s:
        return None
    try:
        return float(eval(s, {"__builtins__": {}}, env))
    except Exception:
        return None


def _init_params(name, text):
    """Parameters hard-coded in the C *_init function as `params->X = <val>;`
    (the common libxc pattern for non-ext_params functionals, e.g. mpbe).
    If the init switches on p->info->number, narrow to this functional's
    XC_<NAME> case."""
    out = {}
    env = _local_macros(text)
    # The init may not be named <name>_init -- functionals that share an init
    # reference it in the registry (e.g. gga_k_apbeint uses gga_k_apbe_init).
    init_name = name + "_init"
    if not re.search(r"\b" + re.escape(init_name) + r"\s*\(", text):
        anchor = re.search(r"xc_func_info_" + re.escape(name) + r"\b", text)
        tail = text[anchor.start():] if anchor else text
        rm = re.search(r"\b(\w+_init)\s*,", tail)
        if rm:
            init_name = rm.group(1)
    m = re.search(r"\b" + re.escape(init_name) + r"\s*\([^)]*\)\s*\{", text)
    if not m:
        return out
    body = _brace_block(text, m.end() - 1)
    enum = "XC_" + name.upper()
    cm = re.search(r"case\s+" + re.escape(enum) + r"\s*:(.*?)"
                   r"(?:\bbreak\b|\bcase\s+XC_|\bdefault\s*:)", body, re.S)
    scope = cm.group(1) if cm else body
    for am in re.finditer(r"params->(\w+)\s*=\s*([^;]+);", scope):
        v = _eval_param(am.group(2).strip(), env)
        if v is not None:
            out["params_a_" + am.group(1)] = repr(float(v))
    return out


def _struct_fields(name, text):
    """Field names (and array sizes) of the C `<name>_params` struct, in
    declaration order. These are what the .mpl refers to (params_a_<field>),
    which can differ from the user-facing ext_params *names* array -- e.g.
    gga_k_pg's struct field is pg_mu but its ext_params name is just 'mu'."""
    m = re.search(r"typedef\s+struct\s*\{(.*?)\}\s*" + re.escape(name)
                  + r"_params\s*;", text, re.S)
    if not m:
        return None
    fields = []
    for fm in re.finditer(r"(?:double|float|int|FLOAT)\s+([\w,\s\[\]]+?)\s*;",
                          m.group(1)):
        for decl in fm.group(1).split(","):
            dm = re.match(r"(\w+)\s*(?:\[(\d+)\])?$", decl.strip())
            if dm:
                fields.append((dm.group(1),
                               int(dm.group(2)) if dm.group(2) else 1))
    return fields


def _params(name):
    """{maple_name: value_string} from src/<name>.c. Sources, in order:
    the set_ext_params defaults (reusing eval_reference's <prefix>_values /
    par_<name> parsing), then the C *_init hard-coded `params->X = <val>`
    defaults (for functionals without ext_params). Array params split into
    flat scalars are assembled into Maple lists last."""
    fname = os.path.join(_SRC, name + ".c")
    out = {}
    if not os.path.exists(fname):
        return out
    text = open(fname).read()
    env = _local_macros(text)
    anchor = re.search(r"xc_func_info_" + re.escape(name) + r"\b", text)
    tail = text[anchor.start():] if anchor else text
    block = re.search(
        r"\{\s*\w+\s*,\s*(\w+)\s*,\s*\w+\s*,\s*(\w+)\s*,\s*set_ext_params",
        tail)
    if block:
        nb = _er._read_c_array(text, block.group(1))
        vb = _er._read_c_array(text, block.group(2))
        if nb is not None and vb is not None:
            names = [s.strip().strip('"').lstrip("_")
                     for s in nb.split(",") if s.strip()]
            vals = [_eval_param(s, env) for s in vb.split(",")]
            for n, v in zip(names, vals):
                if v is not None:
                    out["params_a_" + n] = repr(float(v))
            # Also map the values onto the struct FIELD names (what the .mpl
            # uses), array-aware -- handles ext_params names that differ from
            # the struct fields (gga_k_pg: 'mu' vs pg_mu) and array fields.
            fields = _struct_fields(name, text)
            if fields:
                i = 0
                for fld, sz in fields:
                    chunk = vals[i:i + sz]
                    i += sz
                    if sz == 1 and chunk and chunk[0] is not None:
                        out.setdefault("params_a_" + fld, repr(float(chunk[0])))
                    elif sz > 1 and len(chunk) == sz and None not in chunk:
                        out.setdefault("params_a_" + fld, "[" + ", ".join(
                            repr(float(c)) for c in chunk) + "]")
    # Fill in any params hard-coded in the *_init (don't override ext_params).
    for k, v in _init_params(name, text).items():
        out.setdefault(k, v)
    # Some functionals split an array parameter into flat ext_params scalars
    # (e.g. TPSS's C0_c -> C0_c0,C0_c1,C0_c2,C0_c3) but the .mpl uses it as a
    # Maple list `params_a_C0_c` (indexed cc[i]). When the functional has no
    # $ifdef block to assemble it, build the list here from a base whose
    # suffixes are contiguous from 0.
    import collections
    grp = collections.defaultdict(dict)
    for k, v in list(out.items()):
        m = re.match(r"(params_a_.+?)(\d+)$", k)
        if m:
            grp[m.group(1)][int(m.group(2))] = v
    for base, idxv in grp.items():
        idxs = sorted(idxv)
        if len(idxs) >= 2 and idxs == list(range(len(idxs))):
            out[base] = "[" + ", ".join(idxv[i] for i in idxs) + "]"
    return out


def _groups(spin):
    if spin == 1:
        return [["na"], ["gaa"], ["la"], ["ta"]]
    return [["na", "nb"], ["gaa", "gab", "gbb"], ["la", "lb"], ["ta", "tb"]]


def _components(counts, groups):
    """Every mixed-partial component (list of maple var names to diff by)
    for a field with the given per-group derivative counts -- the libxc
    component order (combinations_with_replacement per group)."""
    per = [list(combinations_with_replacement(range(len(g)), c))
           for g, c in zip(groups, counts)]
    combos = [()]
    for col in per:
        combos = [prev + (c,) for prev in combos for c in col]
    out = []
    for combo in combos:
        vars_ = []
        for grp, idxs in zip(groups, combo):
            vars_ += [grp[i] for i in idxs]
        out.append(vars_)
    return out


_PRIMITIVE_LAYER = r"""
xc_expm1 := x -> exp(x) - 1:
xc_log1p := x -> ln(1 + x):
xc_asinh := x -> arcsinh(x):
xc_atanh := x -> arctanh(x):
xc_erfcx := x -> exp(x^2)*erfc(x):
xc_x_minus_log1p := x -> x - ln(1 + x):
my_dilog := x -> dilog(1 - x):
my_piecewise3 := (c,a,b) -> piecewise(c, a, b):
my_piecewise5 := (c1,a1,c2,a2,b) -> piecewise(c1, a1, c2, a2, b):
m_min := (a,b) -> min(a,b):
m_max := (a,b) -> max(a,b):
m_abs := x -> abs(x):
"""


def _build_driver(name, family, spin, max_order, digits, dens_thr, zeta_thr,
                  params, points, dim, fd):
    groups = _groups(spin)
    L = ["Digits := %d:" % digits, "interface(warnlevel=0):",
         _PRIMITIVE_LAYER.strip(),
         "p_a_zeta_threshold := %r:" % zeta_thr,
         "p_a_dens_threshold := %r:" % dens_thr,
         "XC_EPSILON := 0.22204460492503131e-15:"]
    for k, v in params.items():
        L.append(f"{k} := {v}:")
    L.append('$include <util.mpl>')
    # Activate the default-parameter blocks. 16 functionals (lda_c_pw,
    # gga_c_pbe, ...) define their defaults -- often as 1-indexed Maple lists --
    # inside a `$ifdef <name>_params` guard; $define-ing it lets the .mpl set
    # them correctly (the scalar ext_params emitted above can't express the
    # array-valued ones). This must cover not just the top functional but
    # everything it $includes -- e.g. mgga_c_tpss includes gga_c_pbe but does
    # not $define gga_c_pbe_params itself, so PBE's beta would stay symbolic and
    # f non-numeric. No-op for functionals without such a block (e.g. mscan).
    for nm in [name] + sorted(_included(name)):
        L.append(f'$define {nm}_params')
    L.append(f'$include <{name}.mpl>')

    # Re-assert this functional's own scalar params AFTER the includes so they
    # override an included base's block defaults -- e.g. gga_c_zpbeint sets
    # beta=0.052 but $include gga_c_pbe would otherwise reset beta to PBE's
    # 0.0667. Only plain scalars: the array-list params (and [N]-indexed forms)
    # are owned by the .mpl blocks and must not be clobbered here.
    for k, v in params.items():
        if "[" not in k and not v.lstrip().startswith("["):
            L.append(f"{k} := {v}:")

    # Re-assert the functional's true dimension AFTER its includes: some
    # functionals (e.g. gga_c_q2d) $include a 2D piece and toggle
    # xc_dimensions_2d, which can leave RS_FACTOR/DIMENSIONS/LDA_X_FACTOR
    # at the wrong dimension. util.mpl helpers read these globals at call
    # time, so re-asserting here fixes the reconstruction. (X_FACTOR_C /
    # X_FACTOR_2D_C are util.mpl constants.)
    if dim == 1:
        # util.mpl's 1D block sets only DIMENSIONS/RS_FACTOR (no LDA_X_FACTOR).
        L += ["DIMENSIONS := 1:", "RS_FACTOR := 1/2:"]
        inv, eg, ek = "1", "2", "3"
    elif dim == 2:
        L += ["DIMENSIONS := 2:", "RS_FACTOR := 1/sqrt(Pi):",
              "LDA_X_FACTOR := -X_FACTOR_2D_C:"]
        inv, eg, ek = "1/2", "3/2", "2"
    else:
        L += ["DIMENSIONS := 3:", "RS_FACTOR := (3/(4*Pi))^(1/3):",
              "LDA_X_FACTOR := -X_FACTOR_C:"]
        inv, eg, ek = "1/3", "4/3", "5/3"

    # raw-variable kernel reconstruction, mirroring work_*.c
    if spin == 1:
        L += ["ntot := na:", "zz := 0:",
              f"rs := RS_FACTOR/ntot^({inv}):"]
        if family != "lda":
            L += [f"xt := sqrt(gaa)/na^({eg}):",
                  f"xs0 := sqrt(gaa/4)/(na/2)^({eg}):", "xs1 := xs0:"]
        if family == "mgga":
            L += [f"u0 := (la/2)/(na/2)^({ek}):", "u1 := u0:",
                  f"t0 := (ta/2)/(na/2)^({ek}):", "t1 := t0:"]
    else:
        L += ["ntot := na+nb:", "zz := (na-nb)/ntot:",
              f"rs := RS_FACTOR/ntot^({inv}):"]
        if family != "lda":
            L += [f"xt := sqrt(gaa+2*gab+gbb)/ntot^({eg}):",
                  f"xs0 := sqrt(gaa)/na^({eg}):",
                  f"xs1 := sqrt(gbb)/nb^({eg}):"]
        if family == "mgga":
            L += [f"u0 := la/na^({ek}):", f"u1 := lb/nb^({ek}):",
                  f"t0 := ta/na^({ek}):", f"t1 := tb/nb^({ek}):"]
    call = {"lda": "f(rs,zz)",
            "gga": "f(rs,zz,xt,xs0,xs1)",
            "mgga": "f(rs,zz,xt,xs0,xs1,u0,u1,t0,t1)"}[family]
    L.append(f"zk := {call}:")
    L.append(f"nf := ntot*({call}):")

    allvars = sum(groups, [])
    field_layout = [(field, _components(counts, groups))
                    for o in range(max_order + 1)
                    for field, counts in _FIELDS[family][o]]

    if fd:
        # Finite-difference derivatives of the energy density nf = n_total*f
        # w.r.t. the raw libxc variables. Central differences capture the full
        # chain rule (rs/z/xt/xs/u/t all depend on the densities) and avoid
        # Maple's slow symbolic diff (which times out on the SCAN/r2SCAN class).
        # A relative step of 1e-20 with Digits>=40 leaves ~20+ accurate digits
        # in E(+h)-E(-h), far beyond the 5e-8 comparison threshold.
        _emit_fd(L, field_layout, points, allvars)
        return "\n".join(L) + "\n", None

    # symbolic field-component expressions, in libxc order
    eid = 0
    comp_exprs = []
    for field, comps in field_layout:
        for comp in comps:
            eid += 1
            base = "nf" if comp else "zk"
            if comp:
                L.append(f"e{eid} := diff({base}, {', '.join(comp)}):")
            else:
                L.append(f"e{eid} := {base}:")
            comp_exprs.append((field, eid))
    for ip, vals in enumerate(points):
        sub = ", ".join(f"{v}={vals[v]!r}" for v in allvars if v in vals)
        for field, eid in comp_exprs:
            L.append(
                f'printf("R %d %s %d %%.18e\\n", '
                f'evalf(subs({sub}, e{eid}))):' % (ip, field, eid))
    return "\n".join(L) + "\n", comp_exprs


def _emit_fd(L, field_layout, points, allvars):
    """Emit per-point central-difference stencils for each field component.
    Order 0 (zk) is a direct eval; order 1 is (E(w+h)-E(w-h))/(2h); order 2
    uses the pure/mixed second-difference stencils.

    The perturbations base+h are formed as Maple expression strings so the
    step is added at Maple's working precision -- doing it in Python double
    would drop the ~1e-20 relative step below double epsilon, giving a zero
    derivative."""
    rel = 1e-20
    for ip, vals in enumerate(points):
        base = {v: vals[v] for v in allvars if v in vals}

        def hstr(w):
            a = abs(base[w])
            return repr(a * rel if a > 0 else rel)

        def pert(w, sign):                       # Maple expr 'base <sign> h'
            return f"({base[w]!r}{sign}{hstr(w)})"

        def at(over):                            # over: {var: maple_expr_str}
            parts = [f"{k}={over.get(k, repr(base[k]))}" for k in base]
            return "subs(" + ", ".join(parts) + ", nf)"

        for field, comps in field_layout:
            for comp in comps:
                if not comp:                                  # zk
                    sub = ", ".join(f"{k}={v!r}" for k, v in base.items())
                    expr = f"evalf(subs({sub}, zk))"
                elif len(comp) == 1:                          # first derivative
                    w, h = comp[0], hstr(comp[0])
                    expr = (f"evalf(({at({w: pert(w, '+')})} - "
                            f"{at({w: pert(w, '-')})})/(2*{h}))")
                elif comp[0] == comp[1]:                      # pure 2nd deriv
                    w, h = comp[0], hstr(comp[0])
                    expr = (f"evalf(({at({w: pert(w, '+')})} - 2*{at({})} + "
                            f"{at({w: pert(w, '-')})})/({h}^2))")
                else:                                         # mixed 2nd deriv
                    w1, w2 = comp[0], comp[1]
                    h1, h2 = hstr(w1), hstr(w2)
                    expr = (f"evalf(("
                            f"{at({w1: pert(w1, '+'), w2: pert(w2, '+')})} - "
                            f"{at({w1: pert(w1, '+'), w2: pert(w2, '-')})} - "
                            f"{at({w1: pert(w1, '-'), w2: pert(w2, '+')})} + "
                            f"{at({w1: pert(w1, '-'), w2: pert(w2, '-')})})/"
                            f"(4*{h1}*{h2}))")
                L.append(f'printf("R %d %s 0 %%.18e\\n", {expr}):'
                         % (ip, field))


def _point_vars(family, spin, inp, ip, dens_thr):
    """Map a test-data point to the maple raw-variable values, applying
    the EXACT per-channel clipping eval_reference / work_*.c use: rho
    floored to dens_thr, sigma diagonal to dens_thr**(8/3), the
    off-diagonal sigma clamped to +/- the diagonal average, tau and lapl
    left raw. Matching this is essential -- a wrong floor at extreme-low
    density makes the tool disagree with the build/eval_reference (the
    q2d / r2scan-pt6 false positives)."""
    import numpy as np
    sig_thr = dens_thr ** (4.0 / 3.0)
    s2thr = sig_thr * sig_thr
    rho = np.atleast_2d(inp["rho"])
    r = rho[ip] if rho.shape[0] > ip else rho[0]
    v = {}
    if spin == 1:
        v["na"] = max(dens_thr, float(r if r.ndim == 0 else r[0]))
    else:
        v["na"] = max(dens_thr, float(r[0]))
        v["nb"] = max(dens_thr, float(r[1]))
    if family != "lda":
        sg = np.atleast_2d(inp["sigma"])[ip]
        if spin == 1:
            v["gaa"] = max(s2thr, float(sg if sg.ndim == 0 else sg[0]))
        else:
            gaa = max(s2thr, float(sg[0]))
            gbb = max(s2thr, float(sg[2]))
            s_ave = 0.5 * (gaa + gbb)
            gab = max(-s_ave, min(s_ave, float(sg[1])))
            v["gaa"], v["gab"], v["gbb"] = gaa, gab, gbb
    if family == "mgga":
        la = np.atleast_2d(inp["lapl"])[ip]
        ta = np.atleast_2d(inp["tau"])[ip]
        if spin == 1:
            v["la"] = float(la if la.ndim == 0 else la[0])
            v["ta"] = float(ta if ta.ndim == 0 else ta[0])
        else:
            v["la"], v["lb"] = float(la[0]), float(la[1])
            v["ta"], v["tb"] = float(ta[0]), float(ta[1])
    return v


def generate(name, spin, system, max_order, digits, fd=True):
    family, _ = _find_mpl(name)
    from pylibxc.example_densities import test_data
    inp = test_data[system]
    import numpy as np
    npts = np.atleast_2d(inp["rho"]).shape[0]
    dens_thr = _er._read_dens_threshold(name)
    points = [_point_vars(family, spin, inp, ip, dens_thr)
              for ip in range(npts)]
    zeta_thr = 1e-15
    params = _params(name)
    # dimension marker may be mid-name (lda_c_1d_loos) or a suffix (lda_x_2d)
    dim = (1 if re.search(r"_1d(_|$)", name)
           else 2 if re.search(r"_2d(_|$)", name) else 3)
    driver, comp_exprs = _build_driver(
        name, family, spin, max_order, digits, dens_thr, zeta_thr,
        params, points, dim, fd)
    import tempfile
    fd, path = tempfile.mkstemp(suffix=".mpl")
    os.write(fd, driver.encode())
    os.close(fd)
    incs = []
    for sub in _FAMILY_SUBDIRS:
        incs += ["-I", os.path.join(_MAPLE_DIR, sub)]
    incs += ["-I", _MAPLE_DIR]
    try:
        r = subprocess.run([_maple_exe()] + incs + ["-q", "-u", path],
                           capture_output=True, text=True, timeout=600)
    finally:
        os.remove(path)
    # collect: results[field][ip] = [components...]
    results = {}
    for m in re.finditer(r"^R (\d+) (\w+) (\d+) (\S+)", r.stdout, re.M):
        ip, field, _eid, val = int(m.group(1)), m.group(2), 0, m.group(4)
        results.setdefault(field, {}).setdefault(ip, []).append(val)
    errs = [ln for ln in (r.stdout + r.stderr).splitlines()
            if ln.lstrip().startswith("Error")]
    return results, npts, errs


def _stored_refs(name, system, spin):
    """{field: flat list of values} from the regression test file, or {}."""
    import glob
    cands = glob.glob(os.path.join(
        _REPO, "testsuite", "regression", "*",
        f"test_{name}_{system}.py"))
    out = {}
    if not cands:
        return out
    txt = open(cands[0]).read()
    pat = (r"def test_%s_%s_%d_(\w+)\(\):.*?asarray\(\[(.*?)\]\)"
           % (re.escape(name), re.escape(system), spin))
    for m in re.finditer(pat, txt, re.S):
        field, body = m.group(1), m.group(2)
        try:
            out[field] = [float("nan") if "nan" in v else float(v)
                          for v in body.split(",") if v.strip()]
        except ValueError:
            pass
    return out


def _compare(name, system, spin, max_order, digits, fd=True):
    import numpy as np
    import pylibxc
    from pylibxc.example_densities import test_data
    results, npts, errs = generate(name, spin, system, max_order, digits, fd)
    if errs:
        sys.stderr.write("maple errors:\n  " + "\n  ".join(errs[:6]) + "\n")
    # The base .mpl name may not be the registered functional name -- many
    # are registered as <base>1 (e.g. gga_k_pg -> gga_k_pg1). Try the base,
    # then the <base>1 variant (which uses the base .mpl + the default params
    # this tool reads), for both the build and the stored ref.
    out = {}
    for bn in (name, name + "1"):
        refs = _stored_refs(bn, system, spin)
        try:
            func = pylibxc.LibXCFunctional(bn, spin)
            flags = func.get_flags()
            # Kinetic functionals expose the energy via zk too but may not set
            # HAVE_EXC; request exc whenever the maple gives zk.
            out = func.compute(
                test_data[system],
                do_exc=bool(flags & pylibxc.flags.XC_FLAGS_HAVE_EXC)
                or "zk" in results,
                do_vxc=True)
            break
        except KeyError:
            continue
    thr = 5e-8
    print(f"{name}  {system}  spin={spin}  (Maple {digits}-digit truth "
          f"vs build vs stored ref)")
    verdicts = {}
    for field in sorted(results, key=lambda f: (len(f), f)):
        truth = [float(x) for ip in range(npts)
                 for x in results[field].get(ip, [])]
        build = (np.asarray(out[field]).flatten().tolist()
                 if out.get(field) is not None else [None] * len(truth))
        ref = refs.get(field, [None] * len(truth))
        for i, t in enumerate(truth):
            b = build[i] if i < len(build) else None
            r = ref[i] if i < len(ref) else None
            db = abs(b - t) if b is not None else None
            dr = abs(r - t) if r is not None else None
            tag = "?"
            if b is not None:
                bok = db <= thr * (1 + abs(t))
                if dr is None:                  # no stored ref: build vs truth
                    tag = "ok" if bok else "BUILD-WRONG"
                else:
                    rok = dr <= thr * (1 + abs(t))
                    tag = ("ok" if bok and rok else
                           "BUILD-WRONG" if rok and not bok else
                           "REF-STALE" if bok and not rok else
                           "BOTH-OFF")
                # A finite-difference stencil that straddles a screen/clamp
                # junction (empty channel floored exactly to dens_threshold)
                # returns the secant across the jump -- a huge value while the
                # build takes the one-sided screened derivative (~0). Flag
                # these so they don't masquerade as real build disagreements.
                if (fd and tag != "ok"
                        and abs(t) > 1e3 * (abs(b) + abs(r or 0) + 1e-30)):
                    tag = "FD-ARTIFACT"
            verdicts[tag] = verdicts.get(tag, 0) + 1
            if tag not in ("ok",):
                fb = f"{b:.6e}" if b is not None else "--"
                fr = f"{r:.6e}" if r is not None else "--"
                print(f"  {field}[{i}] truth={t:.10e} build={fb} "
                      f"ref={fr}  -> {tag}")
    print("verdict tally:", dict(sorted(verdicts.items())))


def _main():
    ap = argparse.ArgumentParser()
    ap.add_argument("name")
    ap.add_argument("--system", default="H")
    ap.add_argument("--spin", type=int, default=2, choices=(1, 2))
    ap.add_argument("--max-order", type=int, default=1)
    ap.add_argument("--digits", type=int, default=50)
    ap.add_argument("--compare", action="store_true",
                    help="adjudicate Maple truth vs the build and the "
                         "stored regression reference")
    ap.add_argument("--symbolic", action="store_true",
                    help="use exact Maple symbolic diff for derivatives "
                         "instead of the default finite differences (slower; "
                         "times out on the SCAN/r2SCAN class)")
    args = ap.parse_args()
    fd = not args.symbolic
    if args.compare:
        _compare(args.name, args.system, args.spin, args.max_order,
                 args.digits, fd)
        return
    results, npts, errs = generate(args.name, args.spin, args.system,
                                   args.max_order, args.digits, fd)
    if errs:
        sys.stderr.write("maple errors:\n  " + "\n  ".join(errs[:6]) + "\n")
    for field in sorted(results, key=lambda f: (len(f), f)):
        print(f"{field}:")
        for ip in range(npts):
            comps = results[field].get(ip, [])
            print("  [%d] %s" % (ip, "  ".join(comps)))


if __name__ == "__main__":
    _main()

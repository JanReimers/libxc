"""
Public API for libxc Python math definitions.

Mirrors maple/util.mpl: provides the symbolic primitives (constants,
my_piecewise3, lda_x_spin, gga_exchange, ...) used inside the per-functional
math files at python/<family>/<name>.py.

Adding a new functional:
    1. Write python/<family>/<name>.py mirroring maple/<family>/<name>.mpl.
    2. Run `python3 scripts/sympy2c/compile.py <name>` to regenerate
       src/maple2c/<family>/<name>.c.
"""

from __future__ import annotations

import inspect
import os
import sys
from itertools import combinations_with_replacement

import sympy as sp

# Pull in low-level codegen machinery from scripts/sympy2c.
_HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(_HERE, "..", "scripts", "sympy2c"))
from sympy2c import (  # noqa: E402
    LibxcCPrinter,
    dens_threshold,
    my_piecewise3,
    my_piecewise5,
    simplify_conditions,
    zeta_threshold,
)
from lda_x_v2 import Helper, HelperCPrinter  # noqa: E402


# ============================================================================
# Maple-equivalent primitives (mirrors maple/util.mpl)
# ============================================================================

# libxc per-functional thresholds (Maple uses the p_a_* names).
p_a_zeta_threshold = zeta_threshold
p_a_dens_threshold = dens_threshold

DIMENSIONS = 3
RS_FACTOR = (sp.Rational(3, 4) / sp.pi) ** sp.Rational(1, 3)

# Maple's Pi constant
pi = sp.pi

_M_CBRT3 = sp.Symbol("M_CBRT3", positive=True)
_M_CBRTPI = sp.Symbol("M_CBRTPI", positive=True)

X2S = sp.Rational(1, 2) * (sp.Integer(6) * sp.pi ** 2) ** sp.Rational(-1, 3)
X_FACTOR_C = (
    sp.Rational(3, 8) * sp.Integer(4) ** sp.Rational(2, 3) * _M_CBRT3 / _M_CBRTPI
)
LDA_X_FACTOR = -X_FACTOR_C
K_FACTOR_C = sp.Rational(3, 10) * (sp.Integer(6) * sp.pi ** 2) ** sp.Rational(2, 3)

MU_GE = sp.Rational(10, 81)
MU_PBE = sp.Float("0.06672455060314922") * sp.pi ** 2 / 3
KAPPA_PBE = sp.Float("0.8040")


# ============================================================================
# Plain math functions (inlined into top-level expressions, no separate C fn)
# ============================================================================

def r_ws(n):
    return RS_FACTOR / n ** sp.Rational(1, DIMENSIONS)


def n_total(rs):
    return (RS_FACTOR / rs) ** DIMENSIONS


def n_spin(rs, z):
    return (1 + z) * n_total(rs) / 2


def sigma_spin(rs, z, xs):
    return xs ** 2 * n_spin(rs, z) ** sp.Rational(8, 3)


def screen_dens(rs, z):
    return sp.Le(n_spin(rs, z), p_a_dens_threshold)


# ============================================================================
# Library helpers (built once at import; emitted as static inline C functions)
# ============================================================================

_LIBRARY_HELPERS = []


def _build_library_helper(name, args, expr, max_order=4):
    h = Helper(name, args, expr, max_order=max_order)
    _LIBRARY_HELPERS.append(h)
    return h


# opz_pow_n at exponent 4/3 (the only one the LDA/GGA-exchange path needs).
_z = sp.Symbol("z")
_opz_pow_n_4_3_helper = _build_library_helper(
    "opz_pow_n_4_3", [_z],
    my_piecewise3(
        sp.Le(1 + _z, p_a_zeta_threshold),
        p_a_zeta_threshold ** sp.Rational(4, 3),
        (1 + _z) ** sp.Rational(4, 3),
    ),
)


def opz_pow_n(z, n):
    """Mirrors maple opz_pow_n. Currently only n=4/3 is wrapped as a helper;
    other exponents are inlined."""
    if sp.Rational(n) == sp.Rational(4, 3):
        return _opz_pow_n_4_3_helper.call(z)
    return my_piecewise3(
        sp.Le(1 + z, p_a_zeta_threshold),
        p_a_zeta_threshold ** sp.Rational(n),
        (1 + z) ** sp.Rational(n),
    )


# z_thr -- zeta clamping helper.
_zz = sp.Symbol("z")
_z_thr_helper = _build_library_helper(
    "z_thr", [_zz],
    my_piecewise5(
        sp.Le(1 + _zz, p_a_zeta_threshold), p_a_zeta_threshold - 1,
        sp.Le(1 - _zz, p_a_zeta_threshold), 1 - p_a_zeta_threshold,
        _zz,
    ),
)


def z_thr(z):
    return _z_thr_helper.call(z)


# lda_x_spin -- 3D Slater per-spin exchange.
_rs = sp.Symbol("rs", positive=True)
_zs = sp.Symbol("z")
_lda_x_spin_helper = _build_library_helper(
    "lda_x_spin", [_rs, _zs],
    LDA_X_FACTOR
    * _opz_pow_n_4_3_helper.call(_zs)
    * sp.Integer(2) ** sp.Rational(-4, 3)
    * RS_FACTOR
    / _rs,
)


def lda_x_spin(rs, z):
    return _lda_x_spin_helper.call(rs, z)


def gga_exchange(func, rs, z, xs0, xs1):
    """Mirrors maple gga_exchange: separable GGA exchange."""
    return (
        my_piecewise3(screen_dens(rs,  z), 0,
                       lda_x_spin(rs, z_thr( z)) * func(xs0))
      + my_piecewise3(screen_dens(rs, -z), 0,
                       lda_x_spin(rs, z_thr(-z)) * func(xs1))
    )


# ============================================================================
# Per-functional helper / parameter declarations
# ============================================================================

def helper(func):
    """Decorator: turn a Python function into a per-functional helper.

    The decorated function is invoked once with sympy Symbols matching its
    parameter names; its return value becomes the helper's symbolic
    expression, from which all derivatives up to maple2c order are computed.
    The decorator returns a callable that, when invoked, produces a sympy
    Function call (so the helper can appear inside larger expressions and be
    differentiated symbolically through fdiff).
    """
    sig = inspect.signature(func)
    arg_syms = [sp.Symbol(name) for name in sig.parameters]
    expr = func(*arg_syms)
    h = Helper(func.__name__, arg_syms, expr, max_order=4)
    h._needs_params = any(
        isinstance(s, sp.Symbol) and s.name.startswith("params_a_")
        for s in expr.free_symbols
    )

    def _call(*args):
        return h.call(*args)
    _call.__name__ = func.__name__
    _call._helper = h
    return _call


def param(name):
    """Declare a per-functional parameter. Returns a sympy Symbol named
    `params_a_<name>` that the C printer maps to `params-><name>`."""
    return sp.Symbol(f"params_a_{name}", real=True)


# ============================================================================
# C code emission driver
# ============================================================================

ORDER_NAMES = ["EXC", "VXC", "FXC", "KXC", "LXC"]
HAVE_FLAGS = " | ".join(f"XC_FLAGS_I_HAVE_{o}" for o in ORDER_NAMES)
ORDER_FLAG = {0: "XC_FLAGS_HAVE_EXC", 1: "XC_FLAGS_HAVE_VXC",
              2: "XC_FLAGS_HAVE_FXC", 3: "XC_FLAGS_HAVE_KXC",
              4: "XC_FLAGS_HAVE_LXC"}

LDA_FIELDS = {0: ["zk"], 1: ["vrho"], 2: ["v2rho2"], 3: ["v3rho3"], 4: ["v4rho4"]}

GGA_FIELDS = {
    0: [("zk", 0, 0)],
    1: [("vrho", 1, 0), ("vsigma", 0, 1)],
    2: [("v2rho2", 2, 0), ("v2rhosigma", 1, 1), ("v2sigma2", 0, 2)],
    3: [("v3rho3", 3, 0), ("v3rho2sigma", 2, 1),
        ("v3rhosigma2", 1, 2), ("v3sigma3", 0, 3)],
    4: [("v4rho4", 4, 0), ("v4rho3sigma", 3, 1), ("v4rho2sigma2", 2, 2),
        ("v4rhosigma3", 1, 3), ("v4sigma4", 0, 4)],
}


def _emit_helper_c(h, printer):
    """Emit a Helper to C source, injecting params decl when needed."""
    lines = []
    for mi, expr in sorted(h._derivs.items()):
        suffix = "".join(str(k) for k in mi)
        cname = h.name if all(k == 0 for k in mi) else f"{h.name}_d{suffix}"
        arg_list = ", ".join(
            ["const xc_func_type *p"] + [f"double {a.name}" for a in h.args]
        )
        lines.append(f"static inline double {cname}({arg_list}) {{")
        if getattr(h, "params_struct", None):
            lines.append(
                f"  {h.params_struct} *params = "
                f"({h.params_struct} *)(p->params);"
            )
        lines.append(f"  return {printer.doprint(expr)};")
        lines.append("}")
        lines.append("")
    return "\n".join(lines)


def _comb_with_repl(nvars, order):
    if order == 0:
        return [()]
    return list(combinations_with_replacement(range(nvars), order))


def _gga_partials(order_rho, order_sigma, n_rho, n_sigma):
    rho_combos = _comb_with_repl(n_rho, order_rho)
    sigma_combos = _comb_with_repl(n_sigma, order_sigma)
    return [(r, s) for r in rho_combos for s in sigma_combos]


def _emit_lda(f_func, max_order, params_struct, printer):
    bodies = []
    for spinmode in ("unpol", "pol"):
        if spinmode == "unpol":
            rho_a = sp.Symbol("rho_0_", positive=True)
            rho_syms = [rho_a]
            n_total_expr = rho_a
            rs_expr = RS_FACTOR / n_total_expr ** sp.Rational(1, 3)
            z_expr = sp.S.Zero
        else:
            rho_a = sp.Symbol("rho_0_", positive=True)
            rho_b = sp.Symbol("rho_1_", positive=True)
            rho_syms = [rho_a, rho_b]
            n_total_expr = rho_a + rho_b
            rs_expr = RS_FACTOR / n_total_expr ** sp.Rational(1, 3)
            z_expr = (rho_a - rho_b) / n_total_expr
        f_expr = f_func(rs_expr, z_expr)
        f_expr = simplify_conditions(f_expr)
        nf = simplify_conditions(n_total_expr * f_expr)
        n_rho = len(rho_syms)

        for top_order in range(0, max_order + 1):
            order_name = ORDER_NAMES[top_order]
            order_lower = order_name.lower()

            outputs = []
            for o in range(0, top_order + 1):
                field = LDA_FIELDS[o][0]
                for k, idx in enumerate(_comb_with_repl(n_rho, o)):
                    expr = nf if o > 0 else f_expr
                    for i in idx:
                        expr = sp.diff(expr, rho_syms[i])
                    outputs.append((f"o_{field}_{k}", field, k, o, expr))

            syms = sp.numbered_symbols(prefix="t", start=1)
            repl, reduced = sp.cse([e for _, _, _, _, e in outputs],
                                    symbols=syms, optimizations="basic")
            out_red = {lbl: r for (lbl, *_), r in zip(outputs, reduced)}

            lines = [
                f"#ifndef XC_DONT_COMPILE_{order_name}",
                "GPU_DEVICE_FUNCTION static inline void",
                f"func_{order_lower}_{spinmode}(const xc_func_type *p, size_t ip, "
                "const double *rho, xc_lda_out_params *out)",
                "{",
            ]
            if params_struct:
                lines += [
                    f"  {params_struct} *params;",
                    "",
                    "  assert(p->params != NULL);",
                    f"  params = ({params_struct} *)(p->params);",
                    "",
                ]
            for i, s in enumerate(rho_syms):
                lines.append(f"  const double {s.name} = rho[{i}];")
            lines.append("")
            for sym, sub in repl:
                lines.append(f"  const double {sym.name} = {printer.doprint(sub)};")
            lines.append("")
            for lbl, _, _, _, _ in outputs:
                lines.append(
                    f"  const double {lbl} = {printer.doprint(out_red[lbl])};"
                )
            lines.append("")
            for lbl, field, k, o, _ in outputs:
                lines.append(
                    f"  if(out->{field} != NULL && (p->info->flags & {ORDER_FLAG[o]}))"
                )
                lines.append(
                    f"    out->{field}[ip*p->dim.{field} + {k}] += {lbl};"
                )
            lines.append("}")
            lines.append("#endif")
            lines.append("")
            bodies.append("\n".join(lines))
    return bodies


def _emit_gga(f_func, max_order, params_struct, printer):
    bodies = []
    for spinmode in ("unpol", "pol"):
        if spinmode == "unpol":
            rho_a = sp.Symbol("rho_0_", positive=True)
            sigma_aa = sp.Symbol("sigma_0_", positive=True)
            rho_syms = [rho_a]
            sigma_syms = [sigma_aa]
            n_total_expr = rho_a
            rs_expr = RS_FACTOR / n_total_expr ** sp.Rational(1, 3)
            z_expr = sp.S.Zero
            xt_expr = sp.sqrt(sigma_aa) / rho_a ** sp.Rational(4, 3)
            xs_expr = sp.sqrt(sigma_aa / 4) / (rho_a / 2) ** sp.Rational(4, 3)
            f_expr = f_func(rs_expr, z_expr, xt_expr, xs_expr, xs_expr)
        else:
            rho_a = sp.Symbol("rho_0_", positive=True)
            rho_b = sp.Symbol("rho_1_", positive=True)
            sigma_aa = sp.Symbol("sigma_0_", positive=True)
            sigma_ab = sp.Symbol("sigma_1_")
            sigma_bb = sp.Symbol("sigma_2_", positive=True)
            rho_syms = [rho_a, rho_b]
            sigma_syms = [sigma_aa, sigma_ab, sigma_bb]
            n_total_expr = rho_a + rho_b
            rs_expr = RS_FACTOR / n_total_expr ** sp.Rational(1, 3)
            z_expr = (rho_a - rho_b) / n_total_expr
            sigma_total = sigma_aa + 2*sigma_ab + sigma_bb
            xt_expr = sp.sqrt(sigma_total) / n_total_expr ** sp.Rational(4, 3)
            xs0_expr = sp.sqrt(sigma_aa) / rho_a ** sp.Rational(4, 3)
            xs1_expr = sp.sqrt(sigma_bb) / rho_b ** sp.Rational(4, 3)
            f_expr = f_func(rs_expr, z_expr, xt_expr, xs0_expr, xs1_expr)

        f_expr = simplify_conditions(f_expr)
        nf = simplify_conditions(n_total_expr * f_expr)
        n_rho = len(rho_syms)
        n_sigma = len(sigma_syms)

        for top_order in range(0, max_order + 1):
            order_name = ORDER_NAMES[top_order]
            order_lower = order_name.lower()

            outputs = []
            for o in range(0, top_order + 1):
                for field, oR, oS in GGA_FIELDS[o]:
                    for k, (ridx, sidx) in enumerate(
                            _gga_partials(oR, oS, n_rho, n_sigma)):
                        expr = nf if o > 0 else f_expr
                        for i in ridx:
                            expr = sp.diff(expr, rho_syms[i])
                        for i in sidx:
                            expr = sp.diff(expr, sigma_syms[i])
                        outputs.append((f"o_{field}_{k}", field, k, o, expr))

            syms = sp.numbered_symbols(prefix="t", start=1)
            repl, reduced = sp.cse([e for _, _, _, _, e in outputs],
                                    symbols=syms, optimizations="basic")
            out_red = {lbl: r for (lbl, *_), r in zip(outputs, reduced)}

            lines = [
                f"#ifndef XC_DONT_COMPILE_{order_name}",
                "GPU_DEVICE_FUNCTION static inline void",
                f"func_{order_lower}_{spinmode}(const xc_func_type *p, size_t ip, "
                "const double *rho, const double *sigma, xc_gga_out_params *out)",
                "{",
            ]
            if params_struct:
                lines += [
                    f"  {params_struct} *params;",
                    "",
                    "  assert(p->params != NULL);",
                    f"  params = ({params_struct} *)(p->params);",
                    "",
                ]
            for i, s in enumerate(rho_syms):
                lines.append(f"  const double {s.name} = rho[{i}];")
            for i, s in enumerate(sigma_syms):
                lines.append(f"  const double {s.name} = sigma[{i}];")
            lines.append("")
            for sym, sub in repl:
                lines.append(f"  const double {sym.name} = {printer.doprint(sub)};")
            lines.append("")
            for lbl, _, _, _, _ in outputs:
                lines.append(
                    f"  const double {lbl} = {printer.doprint(out_red[lbl])};"
                )
            lines.append("")
            for lbl, field, k, o, _ in outputs:
                lines.append(
                    f"  if(out->{field} != NULL && (p->info->flags & {ORDER_FLAG[o]}))"
                )
                lines.append(
                    f"    out->{field}[ip*p->dim.{field} + {k}] += {lbl};"
                )
            lines.append("}")
            lines.append("#endif")
            lines.append("")
            bodies.append("\n".join(lines))
    return bodies


_FAMILY_DISPATCH = {
    "lda_exc": _emit_lda,
    "gga_exc": _emit_gga,
}


class _ParamPrefixPrinter(HelperCPrinter):
    """Printer that auto-maps `params_a_NAME` symbols to `params->NAME`."""

    def _print_Symbol(self, expr):
        if expr.name in self.symbol_map:
            return self.symbol_map[expr.name]
        if expr.name.startswith("params_a_"):
            return "params->" + expr.name[len("params_a_"):]
        return expr.name


def compile_module(mod, output_path, max_order=4):
    """Generate C code from a math module and write it to output_path."""
    type_str = mod.TYPE
    params_struct = getattr(mod, "PARAMS_STRUCT", None)

    # Per-functional helpers (collected from module namespace, in order).
    per_functional_helpers = []
    for name, obj in vars(mod).items():
        if callable(obj) and hasattr(obj, "_helper"):
            h = obj._helper
            if getattr(h, "_needs_params", False) and params_struct:
                h.params_struct = params_struct
            per_functional_helpers.append(h)

    printer = _ParamPrefixPrinter()

    if type_str not in _FAMILY_DISPATCH:
        raise NotImplementedError(f"Unsupported TYPE: {type_str}")
    bodies = _FAMILY_DISPATCH[type_str](mod.f, max_order, params_struct, printer)

    family = type_str.split("_")[0] + "_exc"
    name = mod.__name__.split(".")[-1]

    out = []
    out.append("/*")
    out.append(f"  Generated from python/{family}/{name}.py via")
    out.append(f"  python/libxc_codegen.py. Do not edit -- regenerate via")
    out.append(f"  scripts/sympy2c/compile.py {name}")
    out.append("*/")
    out.append("")
    out.append(f"#define maple2c_order {max_order}")
    out.append(f"#define MAPLE2C_FLAGS ({HAVE_FLAGS})")
    out.append("")
    out.append("/* ---- helpers ---- */")
    out.append("")
    for h in _LIBRARY_HELPERS:
        out.append(_emit_helper_c(h, printer))
    for h in per_functional_helpers:
        out.append(_emit_helper_c(h, printer))
    out.append("/* ---- top-level dispatch ---- */")
    out.append("")
    out.extend(bodies)

    with open(output_path, "w") as fh:
        fh.write("\n".join(out))


__all__ = [
    "my_piecewise3", "my_piecewise5",
    "X2S", "X_FACTOR_C", "LDA_X_FACTOR", "K_FACTOR_C",
    "RS_FACTOR", "DIMENSIONS", "pi",
    "MU_GE", "MU_PBE", "KAPPA_PBE",
    "p_a_zeta_threshold", "p_a_dens_threshold",
    "r_ws", "n_total", "n_spin", "sigma_spin", "screen_dens",
    "z_thr", "lda_x_spin", "opz_pow_n", "gga_exchange",
    "helper", "param",
    "compile_module",
]

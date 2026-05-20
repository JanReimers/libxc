#!/usr/bin/env python3
"""
Structured-helper codegen prototype for lda_x.

Idea: each Maple-level helper becomes its own C function plus a family of
derivative functions; the top-level energy/derivative routines are short
chain-rule expressions over those calls. No global CSE — the helpers are
themselves the natural shared subexpressions.

This is a parallel prototype to scripts/sympy2c/lda_x.py (the giant-CSE
style); it's intended to be compared on readability + line count.
"""

import os
import sys
from itertools import combinations_with_replacement

import sympy as sp

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from sympy2c import (  # noqa: E402
    LibxcCPrinter,
    dens_threshold,
    my_piecewise3,
    params_alpha,
    zeta_threshold,
)


# ---------------------------------------------------------------------------
# Helper: a Maple-level identifier with its expression, args, and derivatives.
# A Helper produces:
#   * `name(args)` value function
#   * `name_d<multiindex>(args)` derivative functions for every multi-index
#     up to `max_order` (with 0 in the missing slots).
# It also acts as a SymPy Function so it can appear unexpanded in larger
# expressions; sympy.diff then automatically chains through derivatives.
# ---------------------------------------------------------------------------

class Helper:
    """A Maple-level definition that gets emitted as inline C functions.

    Each instance represents one symbolic identifier (e.g. ``opz_pow_n_4_3``).
    """

    def __init__(self, name, args, expr, max_order=4):
        self.name = name
        self.args = list(args)
        self.expr = expr
        self.max_order = max_order
        self._sym_func = self._make_sym_func()
        self._derivs = self._compute_all_derivs()

    # -- symbolic call construction --------------------------------------

    def _make_sym_func(helper_self):
        """Build a sympy Function subclass whose derivatives dispatch to
        the correct multi-index helper."""

        nargs = len(helper_self.args)

        class _F(sp.Function):
            nargs_ = nargs
            helper = helper_self
            multiindex = (0,) * nargs

            def fdiff(self, argindex):
                mi = list(self.multiindex)
                mi[argindex - 1] += 1
                return self.helper._call_with_index(tuple(mi), self.args)

        _F.__name__ = helper_self.name
        return _F

    def call(self, *concrete_args):
        """Return a sympy expression for a call to the value function."""
        return self._sym_func(*concrete_args)

    def _call_with_index(self, mi, concrete_args):
        cls = self._make_indexed_func(mi)
        return cls(*concrete_args)

    def _make_indexed_func(helper_self, mi):
        """Construct (cached) a sympy Function class for a particular
        multi-index derivative of this helper."""
        cache = helper_self.__dict__.setdefault("_indexed_classes", {})
        if mi in cache:
            return cache[mi]

        nargs = len(helper_self.args)
        suffix = "".join(str(k) for k in mi)
        full_name = f"{helper_self.name}_d{suffix}"

        class _F(sp.Function):
            nargs_ = nargs
            helper = helper_self
            multiindex = mi
            cname = full_name

            def fdiff(self, argindex):
                mi2 = list(self.multiindex)
                mi2[argindex - 1] += 1
                return self.helper._call_with_index(tuple(mi2), self.args)

        _F.__name__ = full_name
        cache[mi] = _F
        return _F

    # -- derivative computation ------------------------------------------

    def _compute_all_derivs(self):
        derivs = {}
        derivs[(0,) * len(self.args)] = self.expr
        for order in range(1, self.max_order + 1):
            for idx in combinations_with_replacement(range(len(self.args)), order):
                mi = [0] * len(self.args)
                for i in idx:
                    mi[i] += 1
                mi = tuple(mi)
                if mi in derivs:
                    continue
                e = self.expr
                for i in idx:
                    e = sp.diff(e, self.args[i])
                derivs[mi] = e
        return derivs

    # -- emission --------------------------------------------------------

    def emit_c(self, printer):
        lines = []
        for mi, expr in sorted(self._derivs.items()):
            suffix = "".join(str(k) for k in mi)
            cname = self.name if all(k == 0 for k in mi) else f"{self.name}_d{suffix}"
            arg_list = ", ".join(
                ["const xc_func_type *p"] + [f"double {a.name}" for a in self.args]
            )
            lines.append(f"static inline double {cname}({arg_list}) {{")
            lines.append(f"  return {printer.doprint(expr)};")
            lines.append("}")
            lines.append("")
        return "\n".join(lines)


# ---------------------------------------------------------------------------
# Helper printer: recognize helper Function instances and emit C calls.
# ---------------------------------------------------------------------------

class HelperCPrinter(LibxcCPrinter):
    def _print_Function(self, expr):
        cls = expr.func
        if hasattr(cls, "helper"):
            # Helper or indexed-derivative call. All helpers carry `p` first.
            cname = getattr(cls, "cname", cls.helper.name)
            args = ", ".join(["p"] + [self._print(a) for a in expr.args])
            return f"{cname}({args})"
        try:
            return super()._print_Function(expr)
        except Exception:
            # A custom external function -- e.g. a diff-rule function
            # such as xc_dilogarithm or xc_mgga_x_br89_get_x, backed by
            # a libxc C routine. Emit a plain C call.
            args = ", ".join(self._print(a) for a in expr.args)
            return f"{cls.__name__}({args})"


# ---------------------------------------------------------------------------
# lda_x definition built from helpers
# ---------------------------------------------------------------------------

# opz_pow_n at the exponent we actually need (4/3, i.e. 1 + 1/DIMENSIONS for 3D).
def _build_opz_4_3():
    z = sp.Symbol("z")
    expr = my_piecewise3(
        sp.Le(1 + z, zeta_threshold),
        zeta_threshold ** sp.Rational(4, 3),
        (1 + z) ** sp.Rational(4, 3),
    )
    return Helper("opz_pow_n_4_3", [z], expr, max_order=4)


def _build_lda_x_spin(opz):
    rs, z = sp.symbols("rs z", positive=True)
    RS_FACTOR = (sp.Rational(3, 4) / sp.pi) ** sp.Rational(1, 3)
    X_FACTOR_C_sym = (sp.Rational(3, 8) * sp.Integer(4) ** sp.Rational(2, 3)
                      * sp.Symbol("M_CBRT3", positive=True)
                      / sp.Symbol("M_CBRTPI", positive=True))
    expr = (
        -X_FACTOR_C_sym
        * opz.call(z)
        * sp.Integer(2) ** sp.Rational(-4, 3)
        * RS_FACTOR
        / rs
    )
    return Helper("lda_x_spin", [rs, z], expr, max_order=4)


def _build_rs_of_n():
    n = sp.Symbol("n", positive=True)
    RS_FACTOR = (sp.Rational(3, 4) / sp.pi) ** sp.Rational(1, 3)
    return Helper("rs_of_n", [n], RS_FACTOR / n ** sp.Rational(1, 3), max_order=4)


# ---------------------------------------------------------------------------
# Top-level emission
# ---------------------------------------------------------------------------

ORDER_NAMES = ["EXC", "VXC", "FXC", "KXC", "LXC"]
HAVE_FLAGS = " | ".join(f"XC_FLAGS_I_HAVE_{o}" for o in ORDER_NAMES)
ORDER_FLAG = {0: "XC_FLAGS_HAVE_EXC", 1: "XC_FLAGS_HAVE_VXC",
              2: "XC_FLAGS_HAVE_FXC", 3: "XC_FLAGS_HAVE_KXC",
              4: "XC_FLAGS_HAVE_LXC"}
LDA_FIELDS = {0: ["zk"], 1: ["vrho"], 2: ["v2rho2"], 3: ["v3rho3"], 4: ["v4rho4"]}


def lda_pol_indices(order, n_rho=2):
    if order == 0:
        return [()]
    out = []
    for combo in combinations_with_replacement(range(n_rho), order):
        out.append(combo)
    return out


def emit_function(spinmode, max_order, opz, lda_x_spin, rs_of_n, printer):
    if spinmode == "unpol":
        rho_syms = [sp.Symbol("rho_0_", positive=True)]
        n_total = rho_syms[0]
        rs_expr = rs_of_n.call(n_total)
        z_expr = sp.S.Zero
        screen_expr = sp.Le(rho_syms[0] / 2, dens_threshold)
        f = 2 * params_alpha * my_piecewise3(
            screen_expr, sp.S.Zero, lda_x_spin.call(rs_expr, z_expr)
        )
    else:
        rho_a = sp.Symbol("rho_0_", positive=True)
        rho_b = sp.Symbol("rho_1_", positive=True)
        rho_syms = [rho_a, rho_b]
        n_total = rho_a + rho_b
        rs_expr = rs_of_n.call(n_total)
        z_expr = (rho_a - rho_b) / n_total
        screen_a = sp.Le(rho_a, dens_threshold)
        screen_b = sp.Le(rho_b, dens_threshold)
        f = (
            params_alpha * my_piecewise3(
                screen_a, sp.S.Zero, lda_x_spin.call(rs_expr, z_expr)
            )
            + params_alpha * my_piecewise3(
                screen_b, sp.S.Zero, lda_x_spin.call(rs_expr, -z_expr)
            )
        )

    nf = n_total * f

    bodies = []
    for top_order in range(0, max_order + 1):
        order_name = ORDER_NAMES[top_order]
        order_lower = order_name.lower()

        # Build the bundle of named outputs for this order.
        outputs = []  # list of (label, field, k, expr)
        for order in range(0, top_order + 1):
            field = LDA_FIELDS[order][0]
            for k, idx in enumerate(lda_pol_indices(order, n_rho=len(rho_syms))):
                expr = nf if order > 0 else f
                for i in idx:
                    expr = sp.diff(expr, rho_syms[i])
                outputs.append((f"o_{field}_{k}", field, k, expr))

        # CSE — temps are short helper-call results or arithmetic shared between
        # outputs.
        syms = sp.numbered_symbols(prefix="t", start=1)
        repl, reduced = sp.cse([e for _, _, _, e in outputs], symbols=syms,
                                optimizations="basic")
        out_red = {lbl: r for (lbl, *_), r in zip(outputs, reduced)}

        lines = []
        lines.append(f"#ifndef XC_DONT_COMPILE_{order_name}")
        lines.append("GPU_DEVICE_FUNCTION static inline void")
        lines.append(
            f"func_{order_lower}_{spinmode}(const xc_func_type *p, size_t ip, "
            "const double *rho, xc_lda_out_params *out)"
        )
        lines.append("{")
        lines.append("  lda_x_params *params;")
        lines.append("")
        lines.append("  assert(p->params != NULL);")
        lines.append("  params = (lda_x_params *)(p->params);")
        lines.append("")
        for i, s in enumerate(rho_syms):
            lines.append(f"  const double {s.name} = rho[{i}];")
        lines.append("")
        for sym, sub in repl:
            lines.append(f"  const double {sym.name} = {printer.doprint(sub)};")
        lines.append("")
        for lbl, field, k, _ in outputs:
            lines.append(
                f"  const double {lbl} = {printer.doprint(out_red[lbl])};"
            )
        lines.append("")
        for lbl, field, k, _ in outputs:
            order_of = next(
                o for o, names in LDA_FIELDS.items() if names[0] == field
            )
            lines.append(
                f"  if (out->{field} != NULL && (p->info->flags & {ORDER_FLAG[order_of]}))"
            )
            lines.append(
                f"    out->{field}[ip*p->dim.{field} + {k}] += {lbl};"
            )
        lines.append("}")
        lines.append("#endif")
        lines.append("")
        bodies.append("\n".join(lines))
    return bodies


def emit_file(path, max_order=4):
    opz = _build_opz_4_3()
    lda_x_spin = _build_lda_x_spin(opz)
    rs_of_n = _build_rs_of_n()
    printer = HelperCPrinter()

    out = []
    out.append("/*")
    out.append("  Generated by scripts/sympy2c/lda_x_v2.py")
    out.append("  Structured-helper prototype: each Maple identifier becomes")
    out.append("  a small inline C function with explicit derivatives.")
    out.append("*/")
    out.append("")
    out.append(f"#define maple2c_order {max_order}")
    out.append(f"#define MAPLE2C_FLAGS ({HAVE_FLAGS})")
    out.append("")

    out.append("/* ---- helpers ---- */")
    out.append("")
    out.append(opz.emit_c(printer))
    out.append(lda_x_spin.emit_c(printer))
    out.append(rs_of_n.emit_c(printer))

    out.append("/* ---- top-level dispatch ---- */")
    out.append("")
    for spinmode in ("unpol", "pol"):
        for body in emit_function(spinmode, max_order, opz, lda_x_spin, rs_of_n, printer):
            out.append(body)

    with open(path, "w") as fh:
        fh.write("\n".join(out))


if __name__ == "__main__":
    out = sys.argv[1] if len(sys.argv) > 1 else "src/maple2c/lda_exc/lda_x.c"
    emit_file(out, max_order=4)
    print(f"wrote {out}")

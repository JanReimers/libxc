#!/usr/bin/env python3
"""Structured-helper codegen prototype for gga_x_pbe (v2b style).

Mirrors scripts/sympy2c/lda_x_v2.py: each Maple-level identifier becomes a
small inline C function with explicit derivatives, top-level dispatch is a
short list of named locals built by sp.cse.
"""

import os
import sys
from itertools import combinations_with_replacement

import sympy as sp

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from sympy2c import (  # noqa: E402
    LibxcCPrinter,
    X2S_sym,
    dens_threshold,
    my_piecewise3,
    my_piecewise5,
    simplify_conditions,
    zeta_threshold,
)
from lda_x_v2 import Helper, HelperCPrinter  # noqa: E402


# ---------------------------------------------------------------------------
# PBE-specific symbols
# ---------------------------------------------------------------------------

params_kappa = sp.Symbol("params_kappa", positive=True)
params_mu = sp.Symbol("params_mu", positive=True)


# ---------------------------------------------------------------------------
# Helper variant: lets us inject a "params" struct local into the helper body
# (needed for pbe_f0 which references params_kappa / params_mu).
# ---------------------------------------------------------------------------

class ParamsHelper(Helper):
    def __init__(self, name, args, expr, max_order=4, params_struct=None):
        super().__init__(name, args, expr, max_order=max_order)
        self.params_struct = params_struct

    def emit_c(self, printer):
        lines = []
        for mi, expr in sorted(self._derivs.items()):
            suffix = "".join(str(k) for k in mi)
            cname = self.name if all(k == 0 for k in mi) else f"{self.name}_d{suffix}"
            arg_list = ", ".join(
                ["const xc_func_type *p"] + [f"double {a.name}" for a in self.args]
            )
            lines.append(f"static inline double {cname}({arg_list}) {{")
            if self.params_struct:
                lines.append(
                    f"  {self.params_struct} *params = "
                    f"({self.params_struct} *)(p->params);"
                )
            lines.append(f"  return {printer.doprint(expr)};")
            lines.append("}")
            lines.append("")
        return "\n".join(lines)


# ---------------------------------------------------------------------------
# Helpers
# ---------------------------------------------------------------------------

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
    M_CBRT3 = sp.Symbol("M_CBRT3", positive=True)
    M_CBRTPI = sp.Symbol("M_CBRTPI", positive=True)
    X_FACTOR_C = (
        sp.Rational(3, 8) * sp.Integer(4) ** sp.Rational(2, 3) * M_CBRT3 / M_CBRTPI
    )
    expr = (
        -X_FACTOR_C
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


def _build_z_thr():
    z = sp.Symbol("z")
    expr = my_piecewise5(
        sp.Le(1 + z, zeta_threshold), zeta_threshold - 1,
        sp.Le(1 - z, zeta_threshold), 1 - zeta_threshold,
        z,
    )
    return Helper("z_thr", [z], expr, max_order=4)


def _build_pbe_f0():
    s = sp.Symbol("s", positive=True)
    expr = 1 + params_kappa * (1 - params_kappa / (params_kappa + params_mu * s ** 2))
    return ParamsHelper("pbe_f0", [s], expr, max_order=4,
                         params_struct="gga_x_pbe_params")


def _build_pbe_f(pbe_f0):
    xs = sp.Symbol("xs", positive=True)
    return Helper("pbe_f", [xs], pbe_f0.call(X2S_sym() * xs), max_order=4)


# ---------------------------------------------------------------------------
# Top-level emission
# ---------------------------------------------------------------------------

ORDER_NAMES = ["EXC", "VXC", "FXC", "KXC", "LXC"]
HAVE_FLAGS = " | ".join(f"XC_FLAGS_I_HAVE_{o}" for o in ORDER_NAMES)
ORDER_FLAG = {0: "XC_FLAGS_HAVE_EXC", 1: "XC_FLAGS_HAVE_VXC",
              2: "XC_FLAGS_HAVE_FXC", 3: "XC_FLAGS_HAVE_KXC",
              4: "XC_FLAGS_HAVE_LXC"}

GGA_FIELDS = {
    0: [("zk", 0, 0)],
    1: [("vrho", 1, 0), ("vsigma", 0, 1)],
    2: [("v2rho2", 2, 0), ("v2rhosigma", 1, 1), ("v2sigma2", 0, 2)],
    3: [("v3rho3", 3, 0), ("v3rho2sigma", 2, 1),
        ("v3rhosigma2", 1, 2), ("v3sigma3", 0, 3)],
    4: [("v4rho4", 4, 0), ("v4rho3sigma", 3, 1), ("v4rho2sigma2", 2, 2),
        ("v4rhosigma3", 1, 3), ("v4sigma4", 0, 4)],
}


def gga_partials(order_rho, order_sigma, n_rho, n_sigma):
    def comb(nvars, order):
        if order == 0:
            return [()]
        return list(combinations_with_replacement(range(nvars), order))
    rho_combos = comb(n_rho, order_rho)
    sigma_combos = comb(n_sigma, order_sigma)
    return [(r, s) for r in rho_combos for s in sigma_combos]


def emit_function(spinmode, max_order, helpers, printer):
    rs_of_n = helpers["rs_of_n"]
    lda_x_spin = helpers["lda_x_spin"]
    pbe_f = helpers["pbe_f"]
    z_thr = helpers["z_thr"]

    if spinmode == "unpol":
        rho_a = sp.Symbol("rho_0_", positive=True)
        sigma_aa = sp.Symbol("sigma_0_", positive=True)
        rho_syms = [rho_a]
        sigma_syms = [sigma_aa]
        n_total = rho_a
        rs_expr = rs_of_n.call(n_total)
        z_expr = sp.S.Zero
        # per-spin reduced gradient with rho_b = rho_a, sigma_bb=sigma_aa,
        # plus the standard libxc unpol convention (sigma is total |grad n|^2).
        xs_expr = sp.sqrt(sigma_aa / 4) / (rho_a / 2) ** sp.Rational(4, 3)
        screen = sp.Le(rho_a / 2, dens_threshold)
        # Both spin terms identical in unpol -> emit as 2 * term.
        f = 2 * my_piecewise3(
            screen, sp.S.Zero,
            lda_x_spin.call(rs_expr, z_thr.call(z_expr)) * pbe_f.call(xs_expr),
        )
    else:
        rho_a = sp.Symbol("rho_0_", positive=True)
        rho_b = sp.Symbol("rho_1_", positive=True)
        sigma_aa = sp.Symbol("sigma_0_", positive=True)
        sigma_ab = sp.Symbol("sigma_1_")
        sigma_bb = sp.Symbol("sigma_2_", positive=True)
        rho_syms = [rho_a, rho_b]
        sigma_syms = [sigma_aa, sigma_ab, sigma_bb]
        n_total = rho_a + rho_b
        rs_expr = rs_of_n.call(n_total)
        z_expr = (rho_a - rho_b) / n_total
        xs0_expr = sp.sqrt(sigma_aa) / rho_a ** sp.Rational(4, 3)
        xs1_expr = sp.sqrt(sigma_bb) / rho_b ** sp.Rational(4, 3)
        screen_a = sp.Le(rho_a, dens_threshold)
        screen_b = sp.Le(rho_b, dens_threshold)
        f = (
            my_piecewise3(
                screen_a, sp.S.Zero,
                lda_x_spin.call(rs_expr, z_thr.call(z_expr)) * pbe_f.call(xs0_expr),
            )
            + my_piecewise3(
                screen_b, sp.S.Zero,
                lda_x_spin.call(rs_expr, z_thr.call(-z_expr)) * pbe_f.call(xs1_expr),
            )
        )

    f = simplify_conditions(f)
    nf = simplify_conditions(n_total * f)
    n_rho = len(rho_syms)
    n_sigma = len(sigma_syms)

    # Per-spinmode declaration map for the input arrays.
    sigma_decls = [
        f"  const double {s.name} = sigma[{i}];" for i, s in enumerate(sigma_syms)
    ]
    rho_decls = [
        f"  const double {s.name} = rho[{i}];" for i, s in enumerate(rho_syms)
    ]

    bodies = []
    for top_order in range(0, max_order + 1):
        order_name = ORDER_NAMES[top_order]
        order_lower = order_name.lower()

        # Build named-output bundle for this order.
        outputs = []  # (label, field, k, order, expr)
        for o in range(0, top_order + 1):
            for field, oR, oS in GGA_FIELDS[o]:
                for k, (ridx, sidx) in enumerate(
                        gga_partials(oR, oS, n_rho, n_sigma)):
                    expr = nf if o > 0 else f
                    for i in ridx:
                        expr = sp.diff(expr, rho_syms[i])
                    for i in sidx:
                        expr = sp.diff(expr, sigma_syms[i])
                    outputs.append((f"o_{field}_{k}", field, k, o, expr))

        syms = sp.numbered_symbols(prefix="t", start=1)
        repl, reduced = sp.cse([e for _, _, _, _, e in outputs],
                                symbols=syms, optimizations="basic")
        out_red = {lbl: r for (lbl, *_), r in zip(outputs, reduced)}

        lines = []
        lines.append(f"#ifndef XC_DONT_COMPILE_{order_name}")
        lines.append("GPU_DEVICE_FUNCTION static inline void")
        lines.append(
            f"func_{order_lower}_{spinmode}(const xc_func_type *p, size_t ip, "
            "const double *rho, const double *sigma, xc_gga_out_params *out)"
        )
        lines.append("{")
        lines.append("  gga_x_pbe_params *params;")
        lines.append("")
        lines.append("  assert(p->params != NULL);")
        lines.append("  params = (gga_x_pbe_params * )(p->params);")
        lines.append("")
        lines.extend(rho_decls)
        lines.extend(sigma_decls)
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


def emit_file(path, max_order=4):
    opz = _build_opz_4_3()
    lda_x_spin = _build_lda_x_spin(opz)
    rs_of_n = _build_rs_of_n()
    z_thr = _build_z_thr()
    pbe_f0 = _build_pbe_f0()
    pbe_f = _build_pbe_f(pbe_f0)
    helpers = {
        "opz": opz, "lda_x_spin": lda_x_spin, "rs_of_n": rs_of_n,
        "z_thr": z_thr, "pbe_f0": pbe_f0, "pbe_f": pbe_f,
    }
    printer = HelperCPrinter(extra_symbol_map={
        "params_kappa": "params->kappa",
        "params_mu": "params->mu",
    })

    out = []
    out.append("/*")
    out.append("  Generated by scripts/sympy2c/gga_x_pbe_v2.py")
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
    out.append(rs_of_n.emit_c(printer))
    out.append(z_thr.emit_c(printer))
    out.append(lda_x_spin.emit_c(printer))
    out.append(pbe_f0.emit_c(printer))
    out.append(pbe_f.emit_c(printer))

    out.append("/* ---- top-level dispatch ---- */")
    out.append("")
    for spinmode in ("unpol", "pol"):
        for body in emit_function(spinmode, max_order, helpers, printer):
            out.append(body)

    with open(path, "w") as fh:
        fh.write("\n".join(out))


if __name__ == "__main__":
    out_path = sys.argv[1] if len(sys.argv) > 1 else "src/maple2c/gga_exc/gga_x_pbe.c"
    emit_file(out_path, max_order=4)
    print(f"wrote {out_path}")

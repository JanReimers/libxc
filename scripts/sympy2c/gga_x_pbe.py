#!/usr/bin/env python3
"""
Generate src/maple2c/gga_exc/gga_x_pbe.c from a SymPy definition (prototype).

Math: identical to maple/gga_exc/gga_x_pbe.mpl. PBE exchange enhancement
factor is `1 + kappa*(1 - kappa/(kappa + mu*s^2))`, applied through the
separable `gga_exchange` template.
"""

import os
import sys

import sympy as sp

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from sympy2c import (  # noqa: E402
    LibxcCPrinter,
    X2S_sym,
    dens_threshold,
    gga_exchange,
    my_piecewise3,
    simplify_conditions,
    zeta_threshold,
)


# ---------------------------------------------------------------------------
# PBE-specific symbols / definition
# ---------------------------------------------------------------------------

params_kappa = sp.Symbol("params_kappa", positive=True)
params_mu = sp.Symbol("params_mu", positive=True)


def pbe_F(xs):
    """PBE enhancement factor as function of xs (per-spin reduced gradient)."""
    s = X2S_sym() * xs
    return 1 + params_kappa * (1 - params_kappa / (params_kappa + params_mu * s ** 2))


def f_pbe(rs, z, xs0, xs1):
    return gga_exchange(pbe_F, rs, z, xs0, xs1)


# ---------------------------------------------------------------------------
# Coordinate substitution: (rho, sigma) -> (rs, z, xs0, xs1)
# Following maple2c_lib/gga.py.
# ---------------------------------------------------------------------------

def build_unpol():
    rs_sym, z_sym = sp.symbols("rs z", positive=True)
    xs0_sym, xs1_sym = sp.symbols("xs0 xs1", positive=True)
    f_full = f_pbe(rs_sym, z_sym, xs0_sym, xs1_sym)

    rho_a = sp.Symbol("rho0", positive=True)
    sigma_aa = sp.Symbol("sigma0", positive=True)

    n = rho_a
    RS_FACTOR = (sp.Rational(3, 4) / sp.pi) ** sp.Rational(1, 3)
    rs_expr = RS_FACTOR / n ** sp.Rational(1, 3)
    # Per-spin reduced gradient with rho_b=rho_a/... actually for unpol,
    # libxc uses sigma0 as |grad rho_total|^2 and splits per-spin via /4.
    xs_expr = sp.sqrt(sigma_aa / 4) / (rho_a / 2) ** sp.Rational(4, 3)

    f_rho_sigma = f_full.subs({
        rs_sym: rs_expr,
        z_sym: 0,
        xs0_sym: xs_expr,
        xs1_sym: xs_expr,
    })
    return f_rho_sigma, [rho_a], [sigma_aa]


def build_pol():
    rs_sym, z_sym = sp.symbols("rs z", positive=True)
    xs0_sym, xs1_sym = sp.symbols("xs0 xs1", positive=True)
    f_full = f_pbe(rs_sym, z_sym, xs0_sym, xs1_sym)

    rho_a = sp.Symbol("rho0", positive=True)
    rho_b = sp.Symbol("rho1", positive=True)
    sigma_aa = sp.Symbol("sigma0", positive=True)
    sigma_ab = sp.Symbol("sigma1")
    sigma_bb = sp.Symbol("sigma2", positive=True)

    n = rho_a + rho_b
    RS_FACTOR = (sp.Rational(3, 4) / sp.pi) ** sp.Rational(1, 3)
    rs_expr = RS_FACTOR / n ** sp.Rational(1, 3)
    z_expr = (rho_a - rho_b) / n
    xs0_expr = sp.sqrt(sigma_aa) / rho_a ** sp.Rational(4, 3)
    xs1_expr = sp.sqrt(sigma_bb) / rho_b ** sp.Rational(4, 3)

    f_rho_sigma = f_full.subs({
        rs_sym: rs_expr,
        z_sym: z_expr,
        xs0_sym: xs0_expr,
        xs1_sym: xs1_expr,
    })
    return f_rho_sigma, [rho_a, rho_b], [sigma_aa, sigma_ab, sigma_bb]


# ---------------------------------------------------------------------------
# Partials enumeration (libxc monomial ordering for GGA)
# ---------------------------------------------------------------------------

def gga_partials(order_rho, order_sigma, n_rho, n_sigma):
    """Return list of (rho_indices, sigma_indices) tuples in libxc order."""
    def comb(nvars, order, start=0):
        if order == 0:
            return [()]
        out = []
        for i in range(start, nvars):
            for tail in comb(nvars, order - 1, i):
                out.append((i,) + tail)
        return out

    rho_combos = comb(n_rho, order_rho)
    sigma_combos = comb(n_sigma, order_sigma)
    return [(r, s) for r in rho_combos for s in sigma_combos]


# Per-order info: (order_name, [(field, order_rho, order_sigma)], flag).
# At each total order, we emit one block per "field" (e.g., v2rho2,
# v2rhosigma, v2sigma2 for order=2).
GGA_FIELDS = {
    0: [("zk", 0, 0)],
    1: [("vrho", 1, 0), ("vsigma", 0, 1)],
    2: [("v2rho2", 2, 0), ("v2rhosigma", 1, 1), ("v2sigma2", 0, 2)],
    3: [("v3rho3", 3, 0), ("v3rho2sigma", 2, 1),
        ("v3rhosigma2", 1, 2), ("v3sigma3", 0, 3)],
    4: [("v4rho4", 4, 0), ("v4rho3sigma", 3, 1), ("v4rho2sigma2", 2, 2),
        ("v4rhosigma3", 1, 3), ("v4sigma4", 0, 4)],
}
ORDER_NAMES = ["EXC", "VXC", "FXC", "KXC", "LXC"]
HAVE_FLAGS = " | ".join(f"XC_FLAGS_I_HAVE_{o}" for o in ORDER_NAMES)
ORDER_FLAG = {0: "XC_FLAGS_HAVE_EXC", 1: "XC_FLAGS_HAVE_VXC",
              2: "XC_FLAGS_HAVE_FXC", 3: "XC_FLAGS_HAVE_KXC",
              4: "XC_FLAGS_HAVE_LXC"}


def deriv(expr, syms, idx):
    out = expr
    for i in idx:
        out = sp.diff(out, syms[i])
    return out


def emit_function(spinmode, max_order):
    if spinmode == "unpol":
        f, rho_syms, sigma_syms = build_unpol()
    else:
        f, rho_syms, sigma_syms = build_pol()
    n_rho = len(rho_syms)
    n_sigma = len(sigma_syms)
    n_total = sum(rho_syms)

    # Simplify conditions inside piecewise expressions so coordinate
    # cancellations (e.g. 1 - (rho_a-rho_b)/(rho_a+rho_b) -> 2*rho_b/(rho_a+rho_b))
    # collapse to FP-safe forms before differentiation.
    f = simplify_conditions(f)

    # Build the named expression bundle (zk, vrho, vsigma, ...).
    nf = n_total * f
    named = []
    named.append(("tzk0", f, 0, "zk", 0))
    for o in range(1, max_order + 1):
        for field, oR, oS in GGA_FIELDS[o]:
            for k, (ridx, sidx) in enumerate(
                    gga_partials(oR, oS, n_rho, n_sigma)):
                d = nf
                for i in ridx:
                    d = sp.diff(d, rho_syms[i])
                for i in sidx:
                    d = sp.diff(d, sigma_syms[i])
                named.append((f"t{field}{k}", d, o, field, k))

    printer = LibxcCPrinter(extra_symbol_map={
        "params_kappa": "params->kappa",
        "params_mu": "params->mu",
    })
    syms = sp.numbered_symbols(prefix="t", start=1)
    repl, reduced = sp.cse([e for _, e, *_ in named], symbols=syms,
                            optimizations="basic")
    name_to_red = {n: r for (n, *_), r in zip(named, reduced)}
    repl_dict = {sym: sub for sym, sub in repl}

    bodies = []
    for top_order in range(0, max_order + 1):
        order_name = ORDER_NAMES[top_order]
        order_lower = order_name.lower()

        wanted = [(nm, e_o, fld, k) for (nm, _, e_o, fld, k) in named
                  if e_o <= top_order]

        # Closure of CSE temps used by the wanted reduced exprs.
        used_syms = set()
        for nm, *_ in wanted:
            used_syms |= {s for s in name_to_red[nm].free_symbols
                          if s.name.startswith("t") and s.name[1:].isdigit()}
        changed = True
        while changed:
            changed = False
            for sym in list(used_syms):
                sub = repl_dict.get(sym)
                if sub is None:
                    continue
                new = {s for s in sub.free_symbols
                       if s.name.startswith("t") and s.name[1:].isdigit()}
                added = new - used_syms
                if added:
                    used_syms |= added
                    changed = True

        temp_names = [sym.name for sym, _ in repl if sym in used_syms]
        result_names = [nm for nm, *_ in wanted]
        all_locals = temp_names + result_names

        lines = []
        lines.append("#ifndef XC_DONT_COMPILE_" + order_name)
        lines.append("GPU_DEVICE_FUNCTION static inline void")
        lines.append(
            f"func_{order_lower}_{spinmode}(const xc_func_type *p, size_t ip, "
            "const double *rho, const double *sigma, xc_gga_out_params *out)"
        )
        lines.append("{")
        for i in range(0, len(all_locals), 8):
            chunk = all_locals[i:i + 8]
            lines.append("  double " + ", ".join(chunk) + ";")
        lines.append("")
        lines.append("  gga_x_pbe_params *params;")
        lines.append("")
        lines.append("  assert(p->params != NULL);")
        lines.append("  params = (gga_x_pbe_params * )(p->params);")
        lines.append("")

        for sym, sub in repl:
            if sym in used_syms:
                lines.append(f"  {sym.name} = {printer.doprint(sub)};")
        for o in range(0, top_order + 1):
            entries = [w for w in wanted if w[1] == o]
            for nm, _, fld, k in entries:
                lines.append(f"  {nm} = {printer.doprint(name_to_red[nm])};")
            lines.append("")
            for nm, _, fld, k in entries:
                lines.append(
                    f"  if(out->{fld} != NULL && (p->info->flags & {ORDER_FLAG[o]}))"
                )
                lines.append(f"    out->{fld}[ip*p->dim.{fld} + {k}] += {nm};")
                lines.append("")
        lines.append("}")
        lines.append("#endif")
        lines.append("")
        bodies.append("\n".join(lines))
    return bodies


def emit_file(path, max_order=4):
    out = []
    out.append("/*")
    out.append("  Generated by scripts/sympy2c/gga_x_pbe.py (SymPy prototype).")
    out.append("  Do not edit this file directly — it can be overwritten.")
    out.append("")
    out.append("  This Source Code Form is subject to the terms of the Mozilla Public")
    out.append("  License, v. 2.0. If a copy of the MPL was not distributed with this")
    out.append("  file, You can obtain one at http://mozilla.org/MPL/2.0/.")
    out.append("")
    out.append("  Source: maple/gga_exc/gga_x_pbe.mpl (translated to SymPy)")
    out.append("  Type of functional: gga_exc")
    out.append("*/")
    out.append("")
    out.append(f"#define maple2c_order {max_order}")
    out.append(f"#define MAPLE2C_FLAGS ({HAVE_FLAGS})")
    out.append("")
    out.append("")
    for spinmode in ("unpol", "pol"):
        for body in emit_function(spinmode, max_order):
            out.append(body)
    with open(path, "w") as fh:
        fh.write("\n".join(out))


if __name__ == "__main__":
    out_path = sys.argv[1] if len(sys.argv) > 1 else "src/maple2c/gga_exc/gga_x_pbe.c"
    emit_file(out_path, max_order=4)
    print(f"wrote {out_path}")

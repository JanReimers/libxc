#!/usr/bin/env python3
"""
Generate src/maple2c/lda_exc/lda_x.c from a SymPy definition (prototype).

Math: identical to maple/lda_exc/lda_x.mpl. We define f(rs, z), substitute
rho coordinates (unpol: rs(rho), z=0; pol: rs(rho_a+rho_b), z=(ra-rb)/n),
differentiate n*f to required orders, CSE, and emit the same five
`func_<deriv>_unpol/pol` functions the maple2c file provides.
"""

import os
import sys

import sympy as sp

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from sympy2c import (  # noqa: E402
    LibxcCPrinter,
    cse_emit,
    dens_threshold,
    lda_x_spin,
    my_piecewise3,
    n_spin,
    params_alpha,
    screen_dens,
    zeta_threshold,
)


# Order names libxc uses
ORDER_NAMES = ["EXC", "VXC", "FXC", "KXC", "LXC"]
HAVE_FLAGS = " | ".join(f"XC_FLAGS_I_HAVE_{o}" for o in ORDER_NAMES)


def build_f_rs_z():
    """Construct f(rs, z) symbolically — direct translation of the .mpl file."""
    rs, z = sp.symbols("rs z", positive=True)
    f = (
        params_alpha
        * my_piecewise3(screen_dens(rs, z), 0, lda_x_spin(rs, z))
        + params_alpha
        * my_piecewise3(screen_dens(rs, -z), 0, lda_x_spin(rs, -z))
    )
    return rs, z, f


def substitute_rho(f_rs_z, rs_sym, z_sym, rho_a, rho_b):
    """Substitute rs and z in terms of rho_a, rho_b. Returns f(rho_a,rho_b)."""
    n = rho_a + rho_b
    RS_FACTOR = (sp.Rational(3, 4) / sp.pi) ** sp.Rational(1, 3)
    rs_expr = RS_FACTOR / n ** sp.Rational(1, 3)
    z_expr = (rho_a - rho_b) / n
    return f_rs_z.subs({rs_sym: rs_expr, z_sym: z_expr})


# ---------------------------------------------------------------------------
# Derivative collection
# ---------------------------------------------------------------------------
# For LDA, libxc stores derivatives of (n * f) w.r.t. rho components, with
# unique unordered indices (using the symmetry of mixed partials).

def index_combinations(nvars, order):
    """Return the libxc-ordered list of multi-indices (sorted-tuples) of given
    order over `nvars` variables.

    For nvars=2, order=4 -> [(0,0,0,0),(0,0,0,1),(0,0,1,1),(0,1,1,1),(1,1,1,1)].
    """
    if order == 0:
        return [()]
    return _combs(nvars, order, start=0)


def _combs(nvars, order, start):
    if order == 0:
        return [()]
    result = []
    for i in range(start, nvars):
        for tail in _combs(nvars, order - 1, i):
            result.append((i,) + tail)
    return result


def deriv(expr, rhos, indices):
    out = expr
    for i in indices:
        out = sp.diff(out, rhos[i])
    return out


# ---------------------------------------------------------------------------
# C function emission
# ---------------------------------------------------------------------------

# Per-order info: the C output array name and dim, and field flag.
ORDER_OUT = [
    # (order_name, derivs_per_spinmode, libxc out field, libxc dim field, flag)
    ("EXC", "zk",      "zk",      "XC_FLAGS_HAVE_EXC"),
    ("VXC", "vrho",    "vrho",    "XC_FLAGS_HAVE_VXC"),
    ("FXC", "v2rho2",  "v2rho2",  "XC_FLAGS_HAVE_FXC"),
    ("KXC", "v3rho3",  "v3rho3",  "XC_FLAGS_HAVE_KXC"),
    ("LXC", "v4rho4",  "v4rho4",  "XC_FLAGS_HAVE_LXC"),
]


def emit_function(spinmode, max_order):
    """Emit one C function `func_<order>_<spinmode>` covering all orders up to
    max_order (matching maple2c's nested style: each function emits all lower
    orders too, gated on XC_DONT_COMPILE_*).
    """
    is_pol = spinmode == "pol"
    nvars = 2 if is_pol else 1
    rho_syms = [sp.Symbol(f"rho{i}", positive=True) for i in range(nvars)]

    # Build the energy density f and the integrand n*f.
    rs_sym, z_sym, f_rs_z = build_f_rs_z()
    if is_pol:
        f_rho = substitute_rho(f_rs_z, rs_sym, z_sym, rho_syms[0], rho_syms[1])
        n_total = rho_syms[0] + rho_syms[1]
    else:
        # Unpol: rho[0] is total density, z=0. Substitute and simplify.
        f_rho = f_rs_z.subs({z_sym: 0})
        f_rho = f_rho.subs({rs_sym: (sp.Rational(3, 4) / sp.pi) ** sp.Rational(1, 3) / rho_syms[0] ** sp.Rational(1, 3)})
        n_total = rho_syms[0]

    nf = n_total * f_rho

    # Collect named expressions in maple2c's order: zk, then vrho components,
    # then v2rho2, etc.
    named = []
    named.append(("tzk0", f_rho))  # zk = energy per particle = f
    for order in range(1, max_order + 1):
        order_name, field, *_ = (ORDER_OUT[order][0], ORDER_OUT[order][1])
        for k, idx in enumerate(index_combinations(nvars, order)):
            d = deriv(nf, rho_syms, idx)
            named.append((f"t{field}{k}", d))

    # CSE the whole bundle so temps are shared across orders.
    printer = LibxcCPrinter()
    syms = sp.numbered_symbols(prefix="t", start=1)
    repl, reduced = sp.cse([e for _, e in named], symbols=syms,
                            optimizations="basic")
    # Map back name -> reduced expression
    name_to_red = {nm: r for (nm, _), r in zip(named, reduced)}

    # We emit one C body that, after each "named" group, writes the
    # corresponding output array elements behind a flag check.
    func_name_template = "func_{order}_{mode}"
    bodies = []
    for top_order in range(0, max_order + 1):
        order_name, field, _flag = ORDER_OUT[top_order][0], ORDER_OUT[top_order][1], ORDER_OUT[top_order][3]
        flag = ORDER_OUT[top_order][3]
        order_lower = order_name.lower()

        lines = []
        lines.append("#ifndef XC_DONT_COMPILE_" + order_name)
        lines.append("GPU_DEVICE_FUNCTION static inline void")
        lines.append(
            f"func_{order_lower}_{spinmode}(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)"
        )
        lines.append("{")

        # Determine which named results are needed for this function (orders <= top_order).
        wanted = [("tzk0", "EXC", "zk", 0, ())]
        for o in range(1, top_order + 1):
            f_o = ORDER_OUT[o][1]
            for k, idx in enumerate(index_combinations(nvars, o)):
                wanted.append((f"t{f_o}{k}", ORDER_OUT[o][0], f_o, k, idx))

        # Filter CSE temps: keep only those that appear in wanted reduced exprs.
        wanted_reduced = [name_to_red[nm] for nm, *_ in wanted]
        used_syms = set()
        for r in wanted_reduced:
            used_syms |= {s for s in r.free_symbols if s.name.startswith("t") and s.name[1:].isdigit()}
        # Closure: temps may reference other temps.
        repl_dict = {sym: sub for sym, sub in repl}
        changed = True
        while changed:
            changed = False
            for sym in list(used_syms):
                sub = repl_dict.get(sym)
                if sub is None:
                    continue
                new = {s for s in sub.free_symbols if s.name.startswith("t") and s.name[1:].isdigit()}
                added = new - used_syms
                if added:
                    used_syms |= added
                    changed = True

        # Emit declarations: temps + named results.
        temp_names = [sym.name for sym, _ in repl if sym in used_syms]
        result_names = [nm for nm, *_ in wanted]
        all_locals = temp_names + result_names
        # Group declarations 8 per line like maple2c output.
        for i in range(0, len(all_locals), 8):
            chunk = all_locals[i:i + 8]
            lines.append("  double " + ", ".join(chunk) + ";")
        lines.append("")
        lines.append("  lda_x_params *params;")
        lines.append("")
        lines.append("  assert(p->params != NULL);")
        lines.append("  params = (lda_x_params * )(p->params);")
        lines.append("")

        # Emit temp assignments in original order.
        for sym, sub in repl:
            if sym in used_syms:
                lines.append(f"  {sym.name} = {printer.doprint(sub)};")
        # Emit named assignments + output writes, grouped by order.
        for o in range(0, top_order + 1):
            o_name = ORDER_OUT[o][0]
            field = ORDER_OUT[o][1]
            flag = ORDER_OUT[o][3]
            entries = [w for w in wanted if w[1] == o_name]
            for nm, _, fld, k, _idx in entries:
                lines.append(f"  {nm} = {printer.doprint(name_to_red[nm])};")
            lines.append("")
            for nm, _, fld, k, _idx in entries:
                lines.append(f"  if(out->{field} != NULL && (p->info->flags & {flag}))")
                lines.append(f"    out->{field}[ip*p->dim.{field} + {k}] += {nm};")
                lines.append("")
        lines.append("}")
        lines.append("#endif")
        lines.append("")
        bodies.append("\n".join(lines))

    return bodies


def emit_file(path, max_order=4):
    """Write the full lda_x.c (replacement for the maple2c-generated one)."""
    out = []
    out.append("/*")
    out.append("  Generated by scripts/sympy2c/lda_x.py (SymPy prototype).")
    out.append("  Do not edit this file directly — it can be overwritten.")
    out.append("")
    out.append("  This Source Code Form is subject to the terms of the Mozilla Public")
    out.append("  License, v. 2.0. If a copy of the MPL was not distributed with this")
    out.append("  file, You can obtain one at http://mozilla.org/MPL/2.0/.")
    out.append("")
    out.append(f"  Source: maple/lda_exc/lda_x.mpl (translated to SymPy)")
    out.append("  Type of functional: lda_exc")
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
    out = sys.argv[1] if len(sys.argv) > 1 else "src/maple2c/lda_exc/lda_x.c"
    emit_file(out, max_order=4)
    print(f"wrote {out}")

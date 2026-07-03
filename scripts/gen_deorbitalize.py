#!/usr/bin/env python3

# Copyright (C) 2021 M.A.L. Marques
#               2026 Susi Lehtola
#
# This Source Code Form is subject to the terms of the Mozilla Public
# License, v. 2.0. If a copy of the MPL was not distributed with this
# file, You can obtain one at http://mozilla.org/MPL/2.0/.

"""Generate src/maple2c/deorbitalize_N.c.

The deorbitalize wrapper composes a meta-GGA functional with a
kinetic-energy-density substitute,

    E = mgga(n0, n1, s0, s1, s2, u0, u1,
             ked1(n0, s0, u0), ked2(n1, s2, u1))

and this script emits the multivariate chain rule for partial
derivatives of E up to total order 4. Output uses libxc's indexed
macros OUT/MGGA/KED1/KED2 so it can be #included inside an explicit
`for (ip = 0; ip < np; ++ip)` loop, with no pointer advancement.

Usage:
    python3 gen_deorbitalize.py ORDER > src/maple2c/deorbitalize_N.c
    python3 gen_deorbitalize.py --all
where ORDER is "" for order 1, "2", "3", or "4".

Previously implemented via Wolfram `math` (hence the old name
math_deorbitalize.py); ported to SymPy in 2026.
"""

import sys
from textwrap import wrap

import sympy as sp
from sympy.printing.c import C99CodePrinter

from maple2c_lib.utils import enumerate_spin_partials


# ---------------------------------------------------------------------------
# Symbol setup
# ---------------------------------------------------------------------------

# Real input variables of the wrapping functional.
n0, n1, s0, s1, s2, u0, u1 = sp.symbols("n0 n1 s0 s1 s2 u0 u1", real=True)

# Independent placeholders for the 9 slots of mgga. Chain dependence
# (K1 = ked1(n0,s0,u0), K2 = ked2(n1,s2,u1)) is threaded by hand in
# chain_diff(); keeping the slots independent here makes partials of
# mgga emerge as plain Derivative objects we can re-name cleanly.
N0, N1, S0, S1, S2, U0, U1, K1, K2 = sp.symbols(
    "N0 N1 S0 S1 S2 U0 U1 K1 K2", real=True
)

mgga = sp.Function("mgga")(N0, N1, S0, S1, S2, U0, U1, K1, K2)
ked1 = sp.Function("ked1")(n0, s0, u0)
ked2 = sp.Function("ked2")(n1, s2, u1)

# Direct slot for each input variable.
_DIRECT = {n0: N0, n1: N1, s0: S0, s1: S1, s2: S2, u0: U0, u1: U1}

# Chain factor: var -> (mgga slot fed by the ked, ked function).
_CHAIN = {
    n0: (K1, ked1),
    s0: (K1, ked1),
    u0: (K1, ked1),
    n1: (K2, ked2),
    s2: (K2, ked2),
    u1: (K2, ked2),
    # s1: no chain (only feeds the S1 slot).
}


def chain_diff(expr, x):
    """Total derivative w.r.t. x, threading the chain rule through K1/K2.

    The expression may mix mgga partials (functions of the 9 placeholders)
    with ked1/ked2 partials (functions of the real variables), so we sum
    three contributions:
      * sp.diff(expr, x): the direct real-variable part — picks up any
        ked1/ked2 derivative terms already present.
      * sp.diff(expr, _DIRECT[x]): the mgga slot that x feeds directly.
      * sp.diff(expr, slot_K) * sp.diff(ked_fn, x): the K1/K2 slot fed
        through the ked function (skipped for s1).
    """
    result = sp.diff(expr, x) + sp.diff(expr, _DIRECT[x])
    if x in _CHAIN:
        k_slot, ked_fn = _CHAIN[x]
        result = result + sp.diff(expr, k_slot) * sp.diff(ked_fn, x)
    return result


# ---------------------------------------------------------------------------
# Map Derivative(mgga|ked1|ked2(...), ...) -> Symbol("MACRO(name, ip, k)")
# ---------------------------------------------------------------------------

# Slot order matches the 9-tuple used by enumerate_spin_partials:
# (n0, n1, s0, s1, s2, u0, u1, t0, t1). The K1/K2 slots play the role of t0/t1.
_MGGA_SLOT_INDEX = {
    N0: 0, N1: 1, S0: 2, S1: 3, S2: 4, U0: 5, U1: 6, K1: 7, K2: 8,
}
_KED1_VAR_INDEX = {n0: 0, s0: 1, u0: 2}
_KED2_VAR_INDEX = {n1: 0, s2: 1, u1: 2}


def _libxc_name(rho, sigma, lapl, tau=0):
    """Build a libxc derivative name from per-group orders."""
    total = rho + sigma + lapl + tau
    if total == 0:
        return "zk"
    parts = ["v"]
    if total > 1:
        parts.append(str(total))
    if rho > 0:
        parts.append("rho" + (str(rho) if rho > 1 else ""))
    if sigma > 0:
        parts.append("sigma" + (str(sigma) if sigma > 1 else ""))
    if lapl > 0:
        parts.append("lapl" + (str(lapl) if lapl > 1 else ""))
    if tau > 0:
        parts.append("tau" + (str(tau) if tau > 1 else ""))
    return "".join(parts)


def _mgga_symbol(deriv):
    counts = [0] * 9
    for var, n in deriv.variable_count:
        counts[_MGGA_SLOT_INDEX[var]] += int(n)
    name = _libxc_name(
        counts[0] + counts[1],            # rho
        counts[2] + counts[3] + counts[4],# sigma
        counts[5] + counts[6],            # lapl
        counts[7] + counts[8],            # tau
    )
    for j, (tup, _) in enumerate(enumerate_spin_partials(name, "mgga")):
        if tup == counts:
            return sp.Symbol(f"MGGA({name}, ip, {j})")
    raise RuntimeError(f"unmapped MGGA partial counts={counts} name={name}")


def _ked_symbol_factory(macro, var_index):
    def _make(deriv):
        counts = [0, 0, 0]
        for var, n in deriv.variable_count:
            counts[var_index[var]] += int(n)
        name = _libxc_name(counts[0], counts[1], counts[2])
        # Each ked is evaluated as an unpolarized kernel -> single entry.
        return sp.Symbol(f"{macro}({name}, ip, 0)")
    return _make


_KED1_SYMBOL = _ked_symbol_factory("KED1", _KED1_VAR_INDEX)
_KED2_SYMBOL = _ked_symbol_factory("KED2", _KED2_VAR_INDEX)


def libxc_symbols(expr):
    """Replace every Derivative of mgga/ked1/ked2 with a libxc macro Symbol."""
    expr = expr.replace(
        lambda e: isinstance(e, sp.Derivative) and e.expr is mgga,
        _mgga_symbol,
    )
    expr = expr.replace(
        lambda e: isinstance(e, sp.Derivative) and e.expr is ked1,
        _KED1_SYMBOL,
    )
    expr = expr.replace(
        lambda e: isinstance(e, sp.Derivative) and e.expr is ked2,
        _KED2_SYMBOL,
    )
    return expr


# ---------------------------------------------------------------------------
# Integer powers as repeated multiplication, matching the previous output.
# ---------------------------------------------------------------------------

class _LibxcPrinter(C99CodePrinter):
    def _print_Pow(self, expr):
        base, exp = expr.as_base_exp()
        if exp.is_Integer and 1 < int(exp) <= 8:
            inner = self.parenthesize(base, sp.printing.precedence.PRECEDENCE["Mul"])
            return "*".join([inner] * int(exp))
        return super()._print_Pow(expr)


_PRINTER = _LibxcPrinter()


# ---------------------------------------------------------------------------
# Driver
# ---------------------------------------------------------------------------

# Slot index -> real variable, matching the 9-tuple used by
# enumerate_spin_partials. Slots 7/8 are tau and never appear in the
# deorbitalize output (tau is replaced by ked).
_VAR_BY_SLOT = (n0, n1, s0, s1, s2, u0, u1)

_DERIVS = {
    1: ["vrho", "vsigma", "vlapl"],
    2: [
        "v2rho2", "v2rhosigma", "v2rholapl",
        "v2sigma2", "v2sigmalapl", "v2lapl2",
    ],
    3: [
        "v3rho3", "v3rho2sigma", "v3rho2lapl",
        "v3rhosigma2", "v3rhosigmalapl", "v3rholapl2",
        "v3sigma3", "v3sigma2lapl", "v3sigmalapl2", "v3lapl3",
    ],
    4: [
        "v4rho4", "v4rho3sigma", "v4rho3lapl",
        "v4rho2sigma2", "v4rho2sigmalapl", "v4rho2lapl2",
        "v4rhosigma3", "v4rhosigma2lapl", "v4rhosigmalapl2", "v4rholapl3",
        "v4sigma4", "v4sigma3lapl", "v4sigma2lapl2", "v4sigmalapl3",
        "v4lapl4",
    ],
}


def _emit_line(lhs, rhs_expr, indent):
    line = f"{lhs} = {_PRINTER.doprint(rhs_expr)};"
    return "\n".join(
        wrap(line, width=100, subsequent_indent=indent, break_long_words=False)
    )


def write(order, fh):
    """Emit the body of src/maple2c/deorbitalize_<order>.c into `fh`."""
    out1 = []   # always-emitted (unpolarized + spin-up entry of polarized)
    out2 = []   # inside if(func->nspin == XC_POLARIZED){ ... }

    for name in _DERIVS[order]:
        for idx, (counts, _) in enumerate(enumerate_spin_partials(name, "mgga")):
            # tau slots never appear in the deorbitalize output.
            if counts[7] != 0 or counts[8] != 0:
                continue

            expr = mgga
            for slot, c in enumerate(counts[:7]):
                for _ in range(c):
                    expr = chain_diff(expr, _VAR_BY_SLOT[slot])

            expr = sp.expand(libxc_symbols(expr))
            lhs = f"OUT({name}, ip, {idx})"

            if idx == 0:
                out1.append(_emit_line(lhs, expr, "  "))
            else:
                out2.append(_emit_line(lhs, expr, "    "))

    fh.write("\n".join(out1))
    fh.write("\n\nif(func->nspin == XC_POLARIZED){\n")
    for line in out2:
        fh.write("  " + line + "\n")
    fh.write("}\n")


def write_all(maxorder, out_dir):
    """Regenerate src/maple2c/deorbitalize_{1..maxorder}.c."""
    import os
    for order in range(1, maxorder + 1):
        path = os.path.join(out_dir, f"deorbitalize_{order}.c")
        with open(path, "w") as fh:
            write(order, fh)


def _default_out_dir():
    import os
    here = os.path.dirname(os.path.abspath(__file__))
    return os.path.join(os.path.dirname(here), "src", "maple2c")


def main():
    import argparse
    ap = argparse.ArgumentParser(
        description="Generate src/maple2c/deorbitalize_N.c via SymPy.")
    ap.add_argument("order", nargs="?", default="",
                    help="derivative order (\"\"=1, 2, 3, 4); "
                         "writes to stdout when used alone")
    ap.add_argument("--all", action="store_true",
                    help="regenerate all four files directly under "
                         "src/maple2c/ (overrides order)")
    ap.add_argument("--maxorder", type=int, default=4,
                    help="with --all, highest order to write (default 4)")
    args = ap.parse_args()

    if args.all:
        write_all(args.maxorder, _default_out_dir())
    else:
        order = 1 if args.order == "" else int(args.order)
        write(order, sys.stdout)


if __name__ == "__main__":
    main()

#!/usr/bin/env python3
"""Rewrite the ``ref_tgt = ns.full_like(tgt, ns.asarray([...]))`` lines
of one regression test file with values from
``scripts/sympy2c/eval_reference.py``.

The existing testsuite/xc-generate_tests.py uses
``pylibxc.LibXCFunctional.compute()`` as the source of truth -- the
test references are then whatever libxc itself produced when the
suite was generated. That makes the test a self-consistency check
rather than a correctness check: a kernel bug that's reproduced at
generation time stays a passing test. This regenerator pulls the
ground truth from the SymPy/mpmath pipeline instead so the same
test verifies the kernel matches the math.

Usage:
    python3 scripts/sympy2c/regen_test_refs.py \
            testsuite/regression/gga_c/test_gga_c_lyp_H.py

Or pass several files. The script edits each file in place. Tests
that mark a target as skipped (no ``ref_tgt = ...`` line, just a
``# ... not generated due to NaN`` comment) are left untouched.
"""

import argparse
import importlib
import os
import re
import sys

_HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, _HERE)
from eval_reference import evaluate                           # noqa: E402

from pylibxc.example_densities import test_data                # noqa: E402

# Precision for the reference values. 25 mpmath digits gives ~9 digits
# beyond IEEE double precision -- well above any libxc test tolerance
# (the strictest is 5e-08 on zk) -- and runs in ~1 second per
# evaluate() call even on the most complex GGAs. Tighter precision is
# available via evaluate_converged() at the cost of much higher wall
# time, and is only needed for boundary-region values that this
# regen process generates anyway.
_REF_PRECISION = 25


# Parses the (functional, system, spin) tuple out of a test file path.
# Test files are named test_<funcname>_<system>[_restr].py; for the
# polarized variant the spin is 2, for _restr it is 1.
_FNAME_RE = re.compile(
    r"^test_([a-z][a-z0-9_]*?)_([A-Z][A-Za-z0-9_]*?)(_restr)?\.py$")


def _parse_filename(fname):
    base = os.path.basename(fname)
    m = _FNAME_RE.match(base)
    if not m:
        raise ValueError(f"{base!r} is not a test_<func>_<system>[_restr].py "
                         "name")
    func, system, restr = m.group(1), m.group(2), m.group(3)
    spin = 1 if restr else 2
    return func, system, spin


# Each ``def test_<func>_<system>_<spin>_<target>():`` block contains
# a single ``ref_tgt = ns.full_like(tgt, ns.asarray([<values>]))``
# line. We match the block, extract the target (zk, vrho, ...), and
# substitute new values. The regex tolerates whitespace and signs but
# does not look at the actual numeric values inside the brackets.
_BLOCK_RE = re.compile(
    r"def test_(?P<func>[a-z0-9_]+?)_(?P<system>[A-Z][A-Za-z0-9_]*?)"
    r"(?P<restr>_restr)?_(?P<spin>\d+)_(?P<target>[a-z0-9_]+)\(\):"
    r"(?P<body>.*?)"
    r"ref_tgt = ns\.full_like\(tgt, ns\.asarray\(\[(?P<values>[^\]]*)\]\)\)",
    re.DOTALL,
)


def _format_values(vals, sig=15):
    """Format a flat list of floats to match the existing test files'
    convention (15 significant digits, comma-separated)."""
    return ", ".join(f"{v:.{sig}e}" for v in vals)


def regenerate(fname, verbose=False):
    func, system, spin = _parse_filename(fname)
    if system not in test_data:
        raise KeyError(f"system {system!r} not in pylibxc.example_densities."
                       f"test_data ({list(test_data)})")

    inp = test_data[system]
    kw = {"rho": inp["rho"].tolist()}
    for k in ("sigma", "lapl", "tau"):
        if k in inp:
            kw[k] = inp[k].tolist()

    # Highest derivative order requested by any test in the file: scan
    # the file for "v2", "v3", "v4" markers so we don't compute more
    # than necessary (mGGA order-4 is expensive).
    with open(fname) as f:
        text = f.read()
    max_order = 1
    if re.search(r"def test_[a-z0-9_]+_v2[a-z]", text):
        max_order = 2
    if re.search(r"def test_[a-z0-9_]+_v3[a-z]", text):
        max_order = 3
    if re.search(r"def test_[a-z0-9_]+_v4[a-z]", text):
        max_order = 4

    if verbose:
        print(f"  {fname}: func={func} system={system} spin={spin} "
              f"max_order={max_order}", flush=True)
    refs = evaluate(func, spin, max_order=max_order,
                    precision=_REF_PRECISION, **kw)
    status = None
    if verbose:
        print(f"  {fname}: evaluate ok", flush=True)

    def repl(match):
        target = match.group("target")
        if target not in refs:
            return match.group(0)
        flat = [v for point in refs[target] for v in point]
        new_values = _format_values(flat)
        return (match.group(0)[:match.start("values") - match.start(0)]
                + new_values
                + match.group(0)[match.end("values") - match.start(0):])

    new_text = _BLOCK_RE.sub(repl, text)

    if new_text != text:
        with open(fname, "w") as f:
            f.write(new_text)
        if verbose:
            print(f"  {fname}: rewritten", flush=True)
    return refs, status


def _main():
    ap = argparse.ArgumentParser()
    ap.add_argument("files", nargs="+",
                    help="test_*.py files to regenerate")
    ap.add_argument("--verbose", action="store_true")
    ap.add_argument("--timeout", type=int, default=120,
                    help="per-file timeout in seconds; files that take "
                         "longer get skipped (default: 120s)")
    args = ap.parse_args()

    # Per-file timeout via subprocess invocation of this script in
    # single-file mode. The driver dispatches one subprocess per
    # file so a hang in one functional doesn't sink the rest of the
    # batch. The subprocess does the actual work via the same
    # ``regenerate`` function below.
    if len(args.files) == 1 and os.environ.get("XC_REGEN_SINGLE"):
        try:
            regenerate(args.files[0], verbose=args.verbose)
        except Exception as e:
            print(f"{args.files[0]}: SKIP -- {e}", flush=True)
            sys.exit(2)
        return

    import subprocess
    n_ok = n_timeout = n_skip = 0
    skipped = []
    for fname in args.files:
        env = dict(os.environ)
        env["XC_REGEN_SINGLE"] = "1"
        env["PYTHONPATH"] = (
            env.get("PYTHONPATH", "")
            + os.pathsep + os.path.abspath(os.path.join(_HERE, "..", "..")))
        try:
            r = subprocess.run(
                [sys.executable, __file__, fname,
                 *(["--verbose"] if args.verbose else [])],
                env=env, timeout=args.timeout,
                capture_output=True, text=True)
            if r.returncode == 0:
                n_ok += 1
                if args.verbose and r.stdout.strip():
                    sys.stdout.write(r.stdout)
            elif r.returncode == 2:
                n_skip += 1
                skipped.append((fname, "evaluator-error"))
                sys.stdout.write(r.stdout)
                sys.stderr.write(r.stderr)
            else:
                n_skip += 1
                skipped.append((fname, f"exit={r.returncode}"))
                sys.stderr.write(r.stderr)
        except subprocess.TimeoutExpired:
            n_timeout += 1
            skipped.append((fname, f"timeout>{args.timeout}s"))
            print(f"{fname}: SKIP -- timed out >{args.timeout}s",
                  flush=True)
    print(f"\n=== summary: {n_ok} regenerated, "
          f"{n_timeout} timed out, {n_skip} errored ===",
          flush=True)
    if skipped:
        print("Skipped files (consider running individually or with a "
              "higher --timeout):")
        for f, why in skipped:
            print(f"  {f}  [{why}]")


if __name__ == "__main__":
    _main()

#!/usr/bin/env python3
"""
Compile a python/<family>/<name>.py math definition to
src/maple2c/<family>/<name>.c.

Usage:
    python3 scripts/sympy2c/compile.py <name> [output.c]
    python3 scripts/sympy2c/compile.py --all          # regenerate every .py
    python3 scripts/sympy2c/compile.py --all -j 8     # ... 8-way parallel

If output.c is omitted, defaults to src/maple2c/<family>/<name>.c.
"""

import argparse
import importlib.util
import os
import subprocess
import sys
from argparse import BooleanOptionalAction
from concurrent.futures import ThreadPoolExecutor, as_completed

_HERE = os.path.dirname(os.path.abspath(__file__))
_REPO = os.path.abspath(os.path.join(_HERE, "..", ".."))
_PYTHON_DIR = os.path.join(_REPO, "python")
_SCRIPTS_DIR = os.path.join(_REPO, "scripts")

# Make `from libxc_codegen import *` resolvable inside math files, and
# `from <name> import *` ($include of another functional / library
# module) resolvable across the python/ family subdirectories.
sys.path.insert(0, _PYTHON_DIR)
for _entry in sorted(os.listdir(_PYTHON_DIR)):
    _sub = os.path.join(_PYTHON_DIR, _entry)
    if os.path.isdir(_sub):
        sys.path.insert(0, _sub)
# scripts/ for math_deorbitalize and its maple2c_lib helper.
sys.path.insert(0, _SCRIPTS_DIR)

import libxc_codegen  # noqa: E402
import gen_deorbitalize  # noqa: E402


def _find_math_file(name):
    for family in os.listdir(_PYTHON_DIR):
        candidate = os.path.join(_PYTHON_DIR, family, f"{name}.py")
        if os.path.isfile(candidate):
            return family, candidate
    raise FileNotFoundError(f"no python/<family>/{name}.py found")


def _import_math(path, name):
    spec = importlib.util.spec_from_file_location(name, path)
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


def compile_one(name, output=None, spin_density=True, maxorder=1):
    family, src = _find_math_file(name)
    if output is None:
        output = os.path.join(_REPO, "src", "maple2c", family, f"{name}.c")
    mod = _import_math(src, name)
    libxc_codegen.compile_module(mod, output, max_order=maxorder,
                                 spin_density=spin_density)
    print(f"wrote {output}")


def compile_deorbitalize(maxorder):
    """Regenerate src/maple2c/deorbitalize_{1..maxorder}.c.

    These four files are shared infrastructure -- the chain rule of an
    arbitrary MGGA composed with a kinetic-energy substitute -- and are
    not per-functional, so they sit outside the python/<family>/ tree
    and are produced from one script (scripts/gen_deorbitalize.py)."""
    out_dir = os.path.join(_REPO, "src", "maple2c")
    for order in range(1, maxorder + 1):
        path = os.path.join(out_dir, f"deorbitalize_{order}.c")
        with open(path, "w") as fh:
            gen_deorbitalize.write(order, fh)
        print(f"  ok    deorbitalize_{order}", flush=True)


def compile_all(spin_density=True, maxorder=1, jobs=None, timeout=None):
    """Regenerate every functional in parallel.

    Each functional is compiled in its own subprocess, up to `jobs` at a
    time; per-functional code generation is heavy and independent, so it
    parallelises cleanly. Each subprocess is capped at `timeout` seconds
    (SIGKILL) -- some functionals are pathologically slow to generate
    and must not stall the whole run. timeout=None disables the cap.

    The four shared deorbitalize_*.c files are written sequentially up
    front, since they are quick and don't fit the per-functional model."""
    compile_deorbitalize(maxorder)

    names = []
    for family in sorted(os.listdir(_PYTHON_DIR)):
        family_dir = os.path.join(_PYTHON_DIR, family)
        if not os.path.isdir(family_dir):
            continue
        for fname in sorted(os.listdir(family_dir)):
            if fname.endswith(".py") and fname != "__init__.py":
                names.append(fname[:-3])
    jobs = jobs or os.cpu_count() or 1

    def _run(name):
        cmd = [sys.executable, os.path.abspath(__file__), name,
               "--maxorder", str(maxorder)]
        if not spin_density:
            cmd.append("--no-spin-density")
        try:
            r = subprocess.run(cmd, capture_output=True, text=True,
                               timeout=timeout)
        except subprocess.TimeoutExpired:
            return name, False, f"timeout (>{timeout}s)"
        if r.returncode == 0:
            return name, True, ""
        last = (r.stderr.strip().splitlines() or ["(no error output)"])[-1]
        return name, False, last

    ok, failed = 0, []
    with ThreadPoolExecutor(max_workers=jobs) as pool:
        futures = {pool.submit(_run, name): name for name in names}
        for fut in as_completed(futures):
            name, success, err = fut.result()
            if success:
                ok += 1
                print(f"  ok    {name}", flush=True)
            else:
                failed.append(name)
                print(f"  FAIL  {name}: {err}", flush=True)
    print(f"\ncompiled {ok} ok, {len(failed)} failed "
          f"(jobs={jobs}, maxorder={maxorder})")
    if failed:
        print("failed: " + " ".join(sorted(failed)))
    return len(failed)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("name", nargs="?", help="functional name (e.g. lda_x)")
    ap.add_argument("output", nargs="?", help="explicit output path")
    ap.add_argument("--all", action="store_true",
                    help="regenerate every functional under python/")
    # Exchange / kinetic-energy functionals obey exact spin scaling, so
    # each spin channel can be evaluated from its own same-spin density.
    # On by default; --no-spin-density restores the legacy (rs, zeta) path.
    ap.add_argument("--spin-density", default=True, action=BooleanOptionalAction,
                    help="use the spin-density evaluation path for "
                         "spin-scaled (exchange / kinetic) functionals")
    # Highest derivative order to generate (mirrors maple2c.py --maxorder).
    # Defaults to 1: exc + vxc only. Higher orders (fxc/kxc/lxc) are far
    # more expensive and are not generated unless asked for.
    ap.add_argument("--maxorder", type=int, default=1,
                    help="highest derivative order to generate "
                         "(0=exc, 1=+vxc, 2=+fxc, 3=+kxc, 4=+lxc)")
    ap.add_argument("-j", "--jobs", type=int, default=None,
                    help="parallel jobs for --all (default: CPU count)")
    ap.add_argument("--timeout", type=float, default=0,
                    help="per-functional timeout in seconds for --all "
                         "(0 = no timeout, the default; order-4 generation of "
                         "the series-heavy functionals can exceed 10 min each)")
    args = ap.parse_args()

    if args.all:
        compile_all(spin_density=args.spin_density, maxorder=args.maxorder,
                    jobs=args.jobs, timeout=(args.timeout or None))
    elif args.name:
        compile_one(args.name, args.output, spin_density=args.spin_density,
                    maxorder=args.maxorder)
    else:
        ap.error("specify a name or --all")


if __name__ == "__main__":
    main()

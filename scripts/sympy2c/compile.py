#!/usr/bin/env python3
"""
Compile a python/<family>/<name>.py math definition to
src/maple2c/<family>/<name>.c.

Usage:
    python3 scripts/sympy2c/compile.py <name> [output.c]
    python3 scripts/sympy2c/compile.py --all      # regenerate every .py

If output.c is omitted, defaults to src/maple2c/<family>/<name>.c.
"""

import argparse
import importlib.util
import os
import sys
from argparse import BooleanOptionalAction

_HERE = os.path.dirname(os.path.abspath(__file__))
_REPO = os.path.abspath(os.path.join(_HERE, "..", ".."))
_PYTHON_DIR = os.path.join(_REPO, "python")

# Make `from libxc_codegen import *` resolvable inside math files, and
# `from <name> import *` ($include of another functional / library
# module) resolvable across the python/ family subdirectories.
sys.path.insert(0, _PYTHON_DIR)
for _entry in sorted(os.listdir(_PYTHON_DIR)):
    _sub = os.path.join(_PYTHON_DIR, _entry)
    if os.path.isdir(_sub):
        sys.path.insert(0, _sub)

import libxc_codegen  # noqa: E402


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


def compile_all(spin_density=True, maxorder=1):
    for family in sorted(os.listdir(_PYTHON_DIR)):
        family_dir = os.path.join(_PYTHON_DIR, family)
        if not os.path.isdir(family_dir):
            continue
        for fname in sorted(os.listdir(family_dir)):
            if fname.endswith(".py") and fname != "__init__.py":
                compile_one(fname[:-3], spin_density=spin_density,
                            maxorder=maxorder)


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
    args = ap.parse_args()

    if args.all:
        compile_all(spin_density=args.spin_density, maxorder=args.maxorder)
    elif args.name:
        compile_one(args.name, args.output, spin_density=args.spin_density,
                    maxorder=args.maxorder)
    else:
        ap.error("specify a name or --all")


if __name__ == "__main__":
    main()

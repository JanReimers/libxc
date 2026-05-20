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


def compile_one(name, output=None):
    family, src = _find_math_file(name)
    if output is None:
        output = os.path.join(_REPO, "src", "maple2c", family, f"{name}.c")
    mod = _import_math(src, name)
    libxc_codegen.compile_module(mod, output)
    print(f"wrote {output}")


def compile_all():
    for family in sorted(os.listdir(_PYTHON_DIR)):
        family_dir = os.path.join(_PYTHON_DIR, family)
        if not os.path.isdir(family_dir):
            continue
        for fname in sorted(os.listdir(family_dir)):
            if fname.endswith(".py") and fname != "__init__.py":
                compile_one(fname[:-3])


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("name", nargs="?", help="functional name (e.g. lda_x)")
    ap.add_argument("output", nargs="?", help="explicit output path")
    ap.add_argument("--all", action="store_true",
                    help="regenerate every functional under python/")
    args = ap.parse_args()

    if args.all:
        compile_all()
    elif args.name:
        compile_one(args.name, args.output)
    else:
        ap.error("specify a name or --all")


if __name__ == "__main__":
    main()

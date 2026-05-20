#!/usr/bin/env python3
"""Translate a libxc Maple functional into the SymPy functional format.

    maple/<family>/<name>.mpl  ->  python/<family>/<name>.py

Migration aid for the SymPy code-generator port. The functional .mpl
files are highly regular (copyright header, type/prefix headers, $ifdef
parameter blocks, a few `name := (args) -> expr` definitions); this
translates that structure mechanically. Constructs it cannot handle are
emitted as `# TODO(mpl2py): ...` markers and reported on stderr, so the
remaining work is an explicit, reviewable list rather than a 700-file
hand port.

Usage:
    python3 scripts/sympy2c/mpl2py.py maple/gga_exc/gga_x_pbe.mpl
    python3 scripts/sympy2c/mpl2py.py --check maple/gga_exc/gga_x_pbe.mpl
"""
import os
import re
import sys
from argparse import ArgumentParser


def _strip_block_comment(text):
  """Return (copyright_lines, rest) splitting off a leading (* ... *)."""
  m = re.match(r'\s*\(\*(.*?)\*\)', text, re.S)
  if not m:
    return [], text
  body = m.group(1).strip("\n")
  return [ln.rstrip() for ln in body.splitlines()], text[m.end():]


# Maple inverse-trig spellings -> SymPy spellings
_TRIG_MAP = {
    "arcsinh": "asinh", "arccosh": "acosh", "arctanh": "atanh",
    "arcsin": "asin", "arccos": "acos", "arctan": "atan",
}


def _translate_add(expr):
  """Rewrite Maple `add(BODY, i=LO..HI)` as a Python `sum(...)`.

  Processes the right-most occurrence first so nested and sibling
  `add(...)` calls are all handled."""
  while True:
    matches = list(re.finditer(r'\badd\(', expr))
    if not matches:
      return expr
    idx = matches[-1].start()
    depth, end = 0, -1
    for k in range(idx + 3, len(expr)):
      if expr[k] == "(":
        depth += 1
      elif expr[k] == ")":
        depth -= 1
        if depth == 0:
          end = k
          break
    if end < 0:
      return expr
    inner = expr[idx + 4:end]
    m = re.search(r',\s*(\w+)\s*=\s*(.+?)\.\.(.+)$', inner)
    if not m:
      return expr
    body, var = inner[:m.start()].strip(), m.group(1)
    lo, hi = m.group(2).strip(), m.group(3).strip()
    repl = "sum(({}) for {} in range({}, ({}) + 1))".format(body, var, lo, hi)
    expr = expr[:idx] + repl + expr[end + 1:]


def _translate_expr(expr):
  """Translate a Maple expression fragment to Python / SymPy syntax."""
  expr = expr.replace("^", "**")
  expr = re.sub(r'\bPi\b', 'pi', expr)
  for maple_name, sympy_name in _TRIG_MAP.items():
    expr = re.sub(r'\b' + maple_name + r'\b', sympy_name, expr)
  expr = _translate_add(expr)
  return expr


def _translate_def(text):
  """Translate a `name := (args) -> body :` Maple definition.

  Returns (chunk, warnings)."""
  warnings = []
  text = text.strip().rstrip(":").strip()
  name, rhs = re.match(r'(\w+)\s*:?=\s*(.*)', text, re.S).group(1, 2)
  rhs = rhs.strip()

  # function definition: either (a, b) -> body or single-arg a -> body
  m = re.match(r'\(([^)]*)\)\s*->(.*)', rhs, re.S)
  if not m:
    m = re.match(r'(\w+)\s*->(.*)', rhs, re.S)
  if not m:
    # plain assignment (a constant or a non-callable expression): a
    # module-level binding is the faithful translation. A list literal
    # is wrapped so it keeps Maple's 1-based subscripting.
    expr = _translate_expr(" ".join(ln.strip() for ln in rhs.splitlines()))
    if expr.lstrip().startswith("["):
      return "{} = maple_list({})".format(name, expr), warnings
    return "{} = {}".format(name, expr), warnings

  args = m.group(1).strip()
  body = _translate_expr(m.group(2))
  body_lines = [ln.rstrip() for ln in body.splitlines() if ln.strip()]

  # Every definition except the final `f` is offered to @helper; the
  # decorator itself falls back to inlining when the function takes a
  # callable or array-valued argument and so cannot be wrapped.
  decorator = "" if name == "f" else "@helper\n"

  if len(body_lines) == 1:
    ret = "    return " + body_lines[0].strip()
  else:
    ret = ("    return (\n"
           + "\n".join("        " + ln.strip() for ln in body_lines)
           + "\n    )")
  return "{}def {}({}):\n{}".format(decorator, name, args, ret), warnings


def translate(mpl_text):
  """Translate Maple functional source to a SymPy .py module.

  Returns (py_text, warnings)."""
  warnings = []
  copyright_lines, rest = _strip_block_comment(mpl_text)

  functype = None
  params_struct = None
  header_comments = []   # type / prefix, emitted near the top
  includes = []          # `from <name> import *` from $include directives
  param_names = []       # ordered unique scalar params_a_* names
  array_param_names = [] # ordered unique array-valued params_a_* names
  preamble = []          # comments / $ifdef blocks before the first def
  defs = []              # def chunks and any comments between them
  seen_def = False

  lines = rest.splitlines()
  i, n = 0, len(lines)
  while i < n:
    line = lines[i]
    stripped = line.strip()

    if not stripped:
      # keep blank lines that separate preamble groups
      if preamble and preamble[-1] != "" and not seen_def:
        preamble.append("")
      i += 1
      continue

    # ---- (* type: X *) -------------------------------------------------
    m = re.match(r'\(\*\s*type:\s*(\S+)\s*\*\)', stripped)
    if m:
      functype = m.group(1)
      header_comments.append("# type: " + functype)
      i += 1
      continue

    # ---- (* prefix: ... *) (may span lines) ----------------------------
    if re.match(r'\(\*\s*prefix:', stripped):
      buf = line
      while "*)" not in buf and i + 1 < n:
        i += 1
        buf += "\n" + lines[i]
      i += 1
      text = re.sub(r'\(\*\s*prefix:', '', buf).replace("*)", "")
      plines = [ln.rstrip() for ln in text.splitlines()]
      while plines and not plines[0].strip():
        plines.pop(0)
      while plines and not plines[-1].strip():
        plines.pop()
      header_comments.append("# prefix:")
      for ln in plines:
        if ln.strip():
          header_comments.append("#   " + ln.strip())
          ps = re.match(r'(\w+_params)\s*\*\s*params', ln.strip())
          if ps:
            params_struct = ps.group(1)
        else:
          header_comments.append("#")
      continue

    # ---- Maple '#' line comment (already valid Python) ----------------
    if stripped.startswith("#"):
      (defs if seen_def else preamble).append(stripped)
      i += 1
      continue

    # ---- (* comment *), possibly spanning several lines ----------------
    if stripped.startswith("(*"):
      buf = line
      while "*)" not in buf and i + 1 < n:
        i += 1
        buf += "\n" + lines[i]
      i += 1
      inner = re.sub(r'^\s*\(\*', '', buf).replace("*)", "")
      target = defs if seen_def else preamble
      for ln in inner.splitlines():
        s = ln.strip()
        target.append("# " + s if s else "#")
      continue

    # ---- $include "foo.mpl" -> import the translated module ------------
    m = re.match(r'\$include\s+"?([^"\s]+)"?', stripped)
    if m:
      inc = m.group(1)
      if inc.endswith(".mpl"):
        inc = inc[:-len(".mpl")]
      includes.append("from {} import *  # $include".format(inc))
      i += 1
      continue

    # ---- $define / $ifdef / $elif / $else / $endif --------------------
    if re.match(r'\$(define|undef|ifdef|elif|else|endif)\b', stripped):
      (defs if seen_def else preamble).append("# " + stripped)
      i += 1
      continue

    # ---- parameter assignment (normally inside an $ifdef block) --------
    m = re.match(r'(params_a_\w+)\s*:?=(?!=)', stripped)
    if m and "->" not in stripped:
      pname = m.group(1)
      buf = line
      while not buf.rstrip().endswith(":") and i + 1 < n:
        i += 1
        buf += "\n" + lines[i]
      i += 1
      target = defs if seen_def else preamble
      for ln in buf.splitlines():
        s = ln.strip().rstrip(":").rstrip()
        if s:
          target.append("# " + s)
      # scalar parameters become param(...) calls; array-valued ones
      # (tabulated coefficient lists) become param_array(...) calls
      if "[" in buf:
        if pname not in array_param_names:
          array_param_names.append(pname)
      elif pname not in param_names:
        param_names.append(pname)
      continue

    # ---- name := ... :  (definition, may span lines) -------------------
    # accept both Maple ':=' and a bare '=' (some sources use the latter)
    m = re.match(r'\w+\s*:?=(?!=)', stripped)
    if m:
      buf = line
      while not buf.rstrip().endswith(":") and i + 1 < n:
        i += 1
        buf += "\n" + lines[i]
      i += 1
      chunk, warn = _translate_def(buf)
      defs.append(chunk)
      warnings.extend(warn)
      seen_def = True
      continue

    # ---- anything else -------------------------------------------------
    warnings.append("unhandled line: " + stripped)
    (defs if seen_def else preamble).append("# TODO(mpl2py): " + stripped)
    i += 1

  # ---- assemble the module ------------------------------------------
  out = ['"""']
  out += copyright_lines if copyright_lines else [" libxc functional"]
  out += ['"""', ""]
  out += header_comments
  out += ["", "from libxc_codegen import *  # noqa: F401, F403"]
  out += includes
  out += [""]
  if functype:
    out.append('TYPE = "{}"'.format(functype))
  if params_struct:
    out.append('PARAMS_STRUCT = "{}"'.format(params_struct))
  out.append("")

  while preamble and preamble[-1] == "":
    preamble.pop()
  out += preamble

  for pname in param_names:
    out.append('{} = param("{}")'.format(pname, pname[len("params_a_"):]))
  for pname in array_param_names:
    out.append('{} = param_array("{}")'.format(
        pname, pname[len("params_a_"):]))
  if param_names or array_param_names:
    out.append("")

  for chunk in defs:
    out.append(chunk)
    out.append("")

  py_text = "\n".join(out).rstrip() + "\n"

  # a clean translation must at least be valid Python
  try:
    compile(py_text, "<mpl2py>", "exec")
  except SyntaxError as e:
    warnings.append("generated code does not compile (line {}): {}".format(
        e.lineno, e.msg))

  return py_text, warnings


def main():
  ap = ArgumentParser(description=__doc__)
  ap.add_argument("mpl", help="path to a maple/<family>/<name>.mpl file")
  ap.add_argument("--check", action="store_true",
                  help="translate and report, but do not write the .py file")
  args = ap.parse_args()

  with open(args.mpl) as fh:
    py_text, warnings = translate(fh.read())

  fam = os.path.basename(os.path.dirname(args.mpl))
  name = os.path.basename(args.mpl)[:-len(".mpl")]
  if fam == "maple":
    # shared library file (maple/<name>.mpl) -> top-level python module
    dest = os.path.join("python", name + ".py")
  else:
    dest = os.path.join("python", fam, name + ".py")

  if args.check:
    sys.stderr.write("{}: {} warning(s)\n".format(args.mpl, len(warnings)))
    for w in warnings:
      sys.stderr.write("  - " + w + "\n")
    sys.stdout.write(py_text)
    return

  os.makedirs(os.path.dirname(dest), exist_ok=True)
  with open(dest, "w") as fh:
    fh.write(py_text)
  status = "ok" if not warnings else "{} warning(s)".format(len(warnings))
  print("{} -> {}  [{}]".format(args.mpl, dest, status))
  for w in warnings:
    print("  - " + w)
  sys.exit(1 if warnings else 0)


if __name__ == "__main__":
  main()

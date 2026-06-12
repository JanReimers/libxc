"""
Hash-consed DAG + Taylor-mode forward AD for libxc code generation.

The legacy path differentiates the assembled SymPy expression with repeated
``sp.diff``. The k-th derivative of a product is intrinsically large, so the
intermediate tree grows ~exponentially in the derivative order even though the
final CSE'd C is small -- this is what makes the high-order generation of
helper-heavy correlation functionals take hours.

This engine avoids materialising that tree. The computation is lowered to a
hash-consed straight-line DAG, and every requested mixed partial is built by
Taylor-mode forward AD *over the DAG*: each derivative quantity is a new node
referencing existing nodes (incremental common-subexpression elimination), so
intermediates never expand. The emitted program is the DAG itself -- already
CSE'd.

Each unary function's jet recurrence is derived from the identity
``D_i w = f'(u) * D_i u`` matched coefficient-wise, where ``D_i`` is the partial
in variable i; this generalises cleanly to mixed partials. f'(u) is either an
independently computable jet (erf, log1p) or, for the exp/Riccati family
(exp, expm1, tanh), depends on the lower-order coefficients already in hand.

This module is intentionally standalone and dependency-light (just SymPy); the
``__main__`` self-test validates every rule against ``sp.diff`` numerically.
Helper inlining, libxc input-variable mapping, and C emission build on top.
"""
import itertools
import math
from fractions import Fraction
from math import factorial, prod

import sympy as sp


# ---------------------------------------------------------------------------
# Hash-consed DAG of straight-line operations.
# Leaves are variables; constants carry an exact SymPy value (rationals and
# functional parameters). Identical (op, args, data) tuples collapse to one
# node, so the DAG is CSE'd by construction.
# ---------------------------------------------------------------------------
class DAG:
    def __init__(self):
        self.op, self.l, self.r, self.k = [], [], [], []
        self._hc = {}
        self._leaves = {}
        self.ZERO = self.const(sp.Integer(0))
        self.ONE = self.const(sp.Integer(1))

    def _node(self, op, l=-1, r=-1, k=None):
        key = (op, l, r, k)
        j = self._hc.get(key)
        if j is not None:
            return j
        j = len(self.op)
        self.op.append(op)
        self.l.append(l)
        self.r.append(r)
        self.k.append(k)
        self._hc[key] = j
        return j

    # -- leaves and constants --
    def const(self, value):
        return self._node("const", k=sp.sympify(value))

    def leaf(self, sym):
        if sym not in self._leaves:
            self._leaves[sym] = self._node("leaf", k=sym)
        return self._leaves[sym]

    def _cval(self, a):
        return self.k[a] if self.op[a] == "const" else None

    # -- arithmetic with constant folding and the 0/1 identities --
    def add(self, a, b):
        if a == self.ZERO:
            return b
        if b == self.ZERO:
            return a
        ca, cb = self._cval(a), self._cval(b)
        if ca is not None and cb is not None:
            return self.const(ca + cb)
        if b < a:
            a, b = b, a
        return self._node("add", a, b)

    def mul(self, a, b):
        if a == self.ZERO or b == self.ZERO:
            return self.ZERO
        if a == self.ONE:
            return b
        if b == self.ONE:
            return a
        ca, cb = self._cval(a), self._cval(b)
        if ca is not None and cb is not None:
            return self.const(ca * cb)
        if b < a:
            a, b = b, a
        return self._node("mul", a, b)

    def cmul(self, c, a):
        """Multiply node a by an exact constant c (rational/SymPy)."""
        c = sp.sympify(c)
        if c == 0:
            return self.ZERO
        if c == 1:
            return a
        cv = self._cval(a)
        if cv is not None:
            return self.const(c * cv)
        return self._node("cmul", a, k=c)

    def sub(self, a, b):
        return self.add(a, self.cmul(-1, b))

    def div(self, a, b):
        if a == self.ZERO:
            return self.ZERO
        if b == self.ONE:
            return a
        ca, cb = self._cval(a), self._cval(b)
        if ca is not None and cb is not None:
            return self.const(ca / cb)
        return self._node("div", a, b)

    def powc(self, a, p):
        """a raised to a constant power p."""
        p = sp.sympify(p)
        if p == 0:
            return self.ONE
        if p == 1:
            return a
        cv = self._cval(a)
        if cv is not None:
            return self.const(cv ** p)
        return self._node("powc", a, k=p)

    def unary(self, op, a):
        return self._node(op, a)

    def select(self, cond, a, b):
        """Frozen-condition branch select: cond is a SymPy Boolean carried
        through unchanged (mirrors my_piecewise3's termwise derivative rule)."""
        if a == b:
            return a
        return self._node("select", a, b, k=cond)

    # -- numeric evaluation (self-test oracle) --
    def evaluate(self, var_env, param_env=None):
        param_env = param_env or {}
        cond_env = {**var_env, **param_env}
        val = [0.0] * len(self.op)
        for i, o in enumerate(self.op):
            if o == "select":
                val[i] = (val[self.l[i]] if bool(self.k[i].subs(cond_env))
                          else val[self.r[i]])
            elif o == "const":
                e = self.k[i]
                val[i] = float(e) if e.is_number else float(e.subs(param_env))
            elif o == "leaf":
                val[i] = var_env[self.k[i]]
            elif o == "add":
                val[i] = val[self.l[i]] + val[self.r[i]]
            elif o == "mul":
                val[i] = val[self.l[i]] * val[self.r[i]]
            elif o == "cmul":
                c = self.k[i]
                cf = float(c) if c.is_number else float(c.subs(param_env))
                val[i] = cf * val[self.l[i]]
            elif o == "div":
                val[i] = val[self.l[i]] / val[self.r[i]]
            elif o == "powc":
                p = self.k[i]
                pf = float(p) if p.is_number else float(p.subs(param_env))
                val[i] = val[self.l[i]] ** pf
            elif o == "exp":
                val[i] = math.exp(val[self.l[i]])
            elif o == "log":
                val[i] = math.log(val[self.l[i]])
            elif o == "expm1":
                val[i] = math.expm1(val[self.l[i]])
            elif o == "log1p":
                val[i] = math.log1p(val[self.l[i]])
            elif o == "tanh":
                val[i] = math.tanh(val[self.l[i]])
            elif o == "erf":
                val[i] = math.erf(val[self.l[i]])
            elif o == "erfc":
                val[i] = math.erfc(val[self.l[i]])
            elif o == "atan":
                val[i] = math.atan(val[self.l[i]])
            elif o == "asinh":
                val[i] = math.asinh(val[self.l[i]])
            elif o == "atanh":
                val[i] = math.atanh(val[self.l[i]])
            elif o == "x_minus_log1p":
                val[i] = val[self.l[i]] - math.log1p(val[self.l[i]])
            elif o == "sin":
                val[i] = math.sin(val[self.l[i]])
            elif o == "cos":
                val[i] = math.cos(val[self.l[i]])
            elif o == "sinh":
                val[i] = math.sinh(val[self.l[i]])
            elif o == "cosh":
                val[i] = math.cosh(val[self.l[i]])
            elif o == "atan2":
                val[i] = math.atan2(val[self.l[i]], val[self.r[i]])
            else:
                raise ValueError(f"eval: unknown op {o}")
        return val

    def size(self):
        return len(self.op)


# ---------------------------------------------------------------------------
# Multi-index machinery.
# ---------------------------------------------------------------------------
def multi_indices(n, order):
    """All length-n multi-indices of total degree <= order, sorted by total."""
    out = []
    for tot in range(order + 1):
        for combo in itertools.combinations_with_replacement(range(n), tot):
            a = [0] * n
            for k in combo:
                a[k] += 1
            out.append(tuple(a))
    return out


def _below(alpha):
    return itertools.product(*[range(a + 1) for a in alpha])


def _sub(a, b):
    return tuple(x - y for x, y in zip(a, b))


def _first_nonzero(a):
    for i, x in enumerate(a):
        if x:
            return i
    return -1


class Jet:
    """Sparse multi-index -> DAG node, holding Taylor coefficients
    a[alpha] = (D^alpha f) / alpha!."""

    __slots__ = ("d", "c")

    def __init__(self, dag):
        self.d = dag
        self.c = {}

    def get(self, alpha):
        return self.c.get(alpha, self.d.ZERO)

    def put(self, alpha, node):
        if node != self.d.ZERO:
            self.c[alpha] = node


# ---------------------------------------------------------------------------
# Jet construction rules.
# ---------------------------------------------------------------------------
def jet_const(d, value, n):
    J = Jet(d)
    J.put((0,) * n, d.const(value))
    return J


def jet_leaf(d, sym, pos, n):
    J = Jet(d)
    J.put((0,) * n, d.leaf(sym))
    J.put(tuple(1 if i == pos else 0 for i in range(n)), d.ONE)
    return J


def jet_add(d, U, V, idx):
    W = Jet(d)
    for a in idx:
        W.put(a, d.add(U.get(a), V.get(a)))
    return W


def jet_mul(d, U, V, idx):
    W = Jet(d)
    for a in idx:
        s = d.ZERO
        for b in _below(a):
            s = d.add(s, d.mul(U.get(b), V.get(_sub(a, b))))
        W.put(a, s)
    return W


def _chain(d, U, P, w0, idx):
    """w with w[0]=w0 and D_i w = (df/du)*D_i u given the jet P=df/du (known)."""
    n = len(idx[0])
    W = Jet(d)
    W.put((0,) * n, w0)
    for a in idx:
        if sum(a) == 0:
            continue
        i = _first_nonzero(a)
        s = d.ZERO
        rng = [range(a[k] + (0 if k == i else 1)) for k in range(n)]  # b_i<=a_i-1
        for b in itertools.product(*rng):
            s = d.add(s, d.cmul(a[i] - b[i], d.mul(P.get(b), U.get(_sub(a, b)))))
        W.put(a, d.cmul(Fraction(1, a[i]), s))
    return W


def jet_exp(d, U, idx, value_op="exp"):
    """w = exp(u): here df/du = w itself, so the recurrence is self-referential
    but only on strictly-lower-order coefficients (so well-defined)."""
    n = len(idx[0])
    z = (0,) * n
    W = Jet(d)
    W.put(z, d.unary(value_op, U.get(z)))
    for a in idx:
        if sum(a) == 0:
            continue
        i = _first_nonzero(a)
        s = d.ZERO
        rng = [range(a[k] + (0 if k == i else 1)) for k in range(n)]
        for b in itertools.product(*rng):
            s = d.add(s, d.cmul(a[i] - b[i], d.mul(W.get(b), U.get(_sub(a, b)))))
        W.put(a, d.cmul(Fraction(1, a[i]), s))
    return W


def jet_expm1(d, U, idx):
    """Derivatives equal exp's; only the value coefficient uses expm1 (the
    cancellation-free form for u -> 0)."""
    W = jet_exp(d, U, idx)
    W.c[(0,) * len(idx[0])] = d.unary("expm1", U.get((0,) * len(idx[0])))
    return W


def jet_log(d, U, idx, value_op="log", inner=None):
    """w = log(u): u*D_i w = D_i u. inner overrides the argument used for the
    value op (log1p passes u-1 ... handled by caller)."""
    n = len(idx[0])
    z = (0,) * n
    u0 = U.get(z)
    W = Jet(d)
    W.put(z, d.unary(value_op, inner if inner is not None else u0))
    for a in idx:
        if sum(a) == 0:
            continue
        i = _first_nonzero(a)
        s = d.cmul(a[i], U.get(a))
        rng = [range(a[k] + (0 if k == i else 1)) for k in range(n)]
        for b in itertools.product(*rng):
            if sum(b) == 0:
                continue
            s = d.sub(s, d.cmul(a[i] - b[i], d.mul(U.get(b), W.get(_sub(a, b)))))
        W.put(a, d.div(d.cmul(Fraction(1, a[i]), s), u0))
    return W


def jet_log1p(d, V, idx):
    """w = log(1+v). Same recurrence as log on u=1+v, but the value coefficient
    is xc_log1p(v) (cancellation-free for v -> 0)."""
    n = len(idx[0])
    one = jet_const(d, 1, n)
    U = jet_add(d, one, V, idx)            # u = 1 + v
    return jet_log(d, U, idx, value_op="log1p", inner=V.get((0,) * n))


def jet_powc(d, U, p, idx):
    """w = u**p: u*D_i w = p*(D_i u)*w."""
    p = sp.sympify(p)
    n = len(idx[0])
    z = (0,) * n
    u0 = U.get(z)
    W = Jet(d)
    W.put(z, d.powc(u0, p))
    for a in idx:
        if sum(a) == 0:
            continue
        i = _first_nonzero(a)
        rng1 = [range(1, a[i] + 1) if k == i else range(a[k] + 1) for k in range(n)]
        s1 = d.ZERO
        for g in itertools.product(*rng1):
            s1 = d.add(s1, d.cmul(g[i], d.mul(U.get(g), W.get(_sub(a, g)))))
        rng2 = [range(a[k] + (0 if k == i else 1)) for k in range(n)]
        s2 = d.ZERO
        for g in itertools.product(*rng2):
            if sum(g) == 0:
                continue
            s2 = d.add(s2, d.cmul(a[i] - g[i], d.mul(U.get(g), W.get(_sub(a, g)))))
        num = d.sub(d.cmul(p, s1), s2)
        W.put(a, d.div(d.cmul(Fraction(1, a[i]), num), u0))
    return W


def jet_tanh(d, U, idx):
    """w = tanh(u): df/du = 1 - w**2 (Riccati). P depends only on lower-order
    coefficients of w, so it is built on the fly."""
    n = len(idx[0])
    z = (0,) * n
    W = Jet(d)
    W.put(z, d.unary("tanh", U.get(z)))

    def P(beta):                            # (1 - w*w)[beta]
        s = d.ZERO
        for g in _below(beta):
            s = d.add(s, d.mul(W.get(g), W.get(_sub(beta, g))))
        base = d.ONE if sum(beta) == 0 else d.ZERO
        return d.sub(base, s)

    for a in idx:
        if sum(a) == 0:
            continue
        i = _first_nonzero(a)
        s = d.ZERO
        rng = [range(a[k] + (0 if k == i else 1)) for k in range(n)]
        for b in itertools.product(*rng):
            s = d.add(s, d.cmul(a[i] - b[i], d.mul(P(b), U.get(_sub(a, b)))))
        W.put(a, d.cmul(Fraction(1, a[i]), s))
    return W


def jet_erf(d, U, idx, sign=1):
    """w = erf(u) (sign=+1) or erfc(u) (sign=-1): df/du = sign*2/sqrt(pi)*exp(-u^2)."""
    n = len(idx[0])
    z = (0,) * n
    u2 = jet_mul(d, U, U, idx)
    negu2 = Jet(d)
    for a in idx:
        negu2.put(a, d.cmul(-1, u2.get(a)))
    E = jet_exp(d, negu2, idx)
    coeff = sp.sympify(sign) * 2 / sp.sqrt(sp.pi)
    P = Jet(d)
    for a in idx:
        P.put(a, d.cmul(coeff, E.get(a)))
    w0 = d.unary("erf" if sign == 1 else "erfc", U.get(z))
    return _chain(d, U, P, w0, idx)


def _one_pm_u2(d, U, idx, sign):
    """jet of 1 + sign*u^2."""
    n = len(idx[0])
    u2 = jet_mul(d, U, U, idx)
    W = jet_const(d, 1, n)
    out = Jet(d)
    for a in idx:
        out.put(a, d.add(W.get(a), d.cmul(sign, u2.get(a))))
    return out


def jet_atan(d, U, idx):
    """w = atan(u): df/du = 1/(1+u^2)."""
    P = jet_powc(d, _one_pm_u2(d, U, idx, 1), sp.Integer(-1), idx)
    return _chain(d, U, P, d.unary("atan", U.get((0,) * len(idx[0]))), idx)


def jet_asinh(d, U, idx):
    """w = asinh(u): df/du = (1+u^2)^(-1/2)."""
    P = jet_powc(d, _one_pm_u2(d, U, idx, 1), sp.Rational(-1, 2), idx)
    return _chain(d, U, P, d.unary("asinh", U.get((0,) * len(idx[0]))), idx)


def jet_atanh(d, U, idx):
    """w = atanh(u): df/du = 1/(1-u^2)."""
    P = jet_powc(d, _one_pm_u2(d, U, idx, -1), sp.Integer(-1), idx)
    return _chain(d, U, P, d.unary("atanh", U.get((0,) * len(idx[0]))), idx)


def jet_x_minus_log1p(d, U, idx):
    """w = u - log1p(u): df/du = u/(1+u); value uses the cancellation-free form."""
    n = len(idx[0])
    inv = jet_powc(d, jet_add(d, jet_const(d, 1, n), U, idx), sp.Integer(-1), idx)
    P = jet_mul(d, U, inv, idx)
    return _chain(d, U, P, d.unary("x_minus_log1p", U.get((0,) * n)), idx)


def _jet_circ(d, U, idx, s0, c0, c_sign):
    """Coupled pair S,C with S' = C*u' and C' = c_sign*S*u'. Built together in
    increasing order (each coefficient uses only lower-order ones).
      sin/cos:  S=sin, C=cos, c_sign=-1
      sinh/cosh: S=sinh, C=cosh, c_sign=+1"""
    n = len(idx[0])
    z = (0,) * n
    S, C = Jet(d), Jet(d)
    S.put(z, s0)
    C.put(z, c0)
    for a in idx:
        if sum(a) == 0:
            continue
        i = _first_nonzero(a)
        rng = [range(a[k] + (0 if k == i else 1)) for k in range(n)]
        ss = cc = d.ZERO
        for b in itertools.product(*rng):
            coeff = a[i] - b[i]
            ss = d.add(ss, d.cmul(coeff, d.mul(C.get(b), U.get(_sub(a, b)))))
            cc = d.add(cc, d.cmul(coeff, d.mul(S.get(b), U.get(_sub(a, b)))))
        S.put(a, d.cmul(Fraction(1, a[i]), ss))
        C.put(a, d.cmul(Fraction(c_sign, a[i]), cc))
    return S, C


def jet_sin(d, U, idx):
    z = (0,) * len(idx[0])
    return _jet_circ(d, U, idx, d.unary("sin", U.get(z)),
                     d.unary("cos", U.get(z)), -1)[0]


def jet_cos(d, U, idx):
    z = (0,) * len(idx[0])
    return _jet_circ(d, U, idx, d.unary("sin", U.get(z)),
                     d.unary("cos", U.get(z)), -1)[1]


def jet_cosh(d, U, idx):
    z = (0,) * len(idx[0])
    return _jet_circ(d, U, idx, d.unary("sinh", U.get(z)),
                     d.unary("cosh", U.get(z)), 1)[1]


def jet_atan2(d, Y, X, idx):
    """w = atan2(y, x): derivatives equal those of atan(y/x) (the quadrant
    offset is locally constant); only the value coefficient takes the
    correct-quadrant atan2."""
    z = (0,) * len(idx[0])
    ratio = jet_mul(d, Y, jet_powc(d, X, sp.Integer(-1), idx), idx)
    W = jet_atan(d, ratio, idx)
    W.c[z] = d._node("atan2", Y.get(z), X.get(z))
    return W


def jet_piecewise3(d, cond, T, E, idx):
    """my_piecewise3(cond, then, else): termwise branch select per coefficient,
    the condition frozen (not differentiated)."""
    W = Jet(d)
    for a in idx:
        W.put(a, d.select(cond, T.get(a), E.get(a)))
    return W


# Default unary rules, keyed by SymPy function head. Extra/overriding rules
# (e.g. the functional-specific xc_expm1/xc_log1p/my_piecewise3 heads) are
# passed in via `funcs`; an n-ary handler receives the whole expression and a
# `recur` callback to lower its sub-expressions.
_UNARY_JETS = {
    sp.exp: jet_exp,
    sp.log: jet_log,
    sp.tanh: jet_tanh,
    sp.erf: lambda d, A, idx: jet_erf(d, A, idx, sign=1),
    sp.erfc: lambda d, A, idx: jet_erf(d, A, idx, sign=-1),
    sp.atan: jet_atan,
    sp.asinh: jet_asinh,
    sp.atanh: jet_atanh,
    sp.sin: jet_sin,
    sp.cos: jet_cos,
    sp.cosh: jet_cosh,
}


def to_jet(d, expr, syms, idx, memo, funcs=None):
    """Lower a SymPy expression to its jet (memoised on subexpression identity,
    which is what gives the DAG its sharing).

    funcs maps a SymPy function head to an n-ary handler
    ``handler(dag, expr, syms, idx, memo, recur) -> Jet`` (recur lowers a
    sub-expression); it overrides the built-in unary rules."""
    funcs = funcs or {}
    if expr in memo:
        return memo[expr]
    n = len(syms)

    def recur(e):
        return to_jet(d, e, syms, idx, memo, funcs)

    if not expr.has(*syms):
        # No active variable: a constant (number, pi, parameter, or any pure
        # constant subexpression) -- a single const leaf, derivative 0.
        J = jet_const(d, expr, n)
    elif expr.is_Symbol:
        J = jet_leaf(d, expr, syms.index(expr), n)
    elif expr.is_Add:
        J = jet_const(d, 0, n)
        for t in expr.args:
            J = jet_add(d, J, recur(t), idx)
    elif expr.is_Mul:
        J = jet_const(d, 1, n)
        for t in expr.args:
            J = jet_mul(d, J, recur(t), idx)
    elif expr.is_Pow:
        base, e = expr.args
        if not e.has(*syms):                # constant exponent (number or param)
            J = jet_powc(d, recur(base), e, idx)
        else:                               # variable exponent: u**v = exp(v*log(u))
            J = recur(sp.exp(e * sp.log(base)))
    elif expr.func in funcs:
        J = funcs[expr.func](d, expr, syms, idx, memo, recur)
    elif expr.func is sp.atan2:                # 2-argument atan2(y, x)
        J = jet_atan2(d, recur(expr.args[0]), recur(expr.args[1]), idx)
    elif expr.func in _UNARY_JETS:
        J = _UNARY_JETS[expr.func](d, recur(expr.args[0]), idx)
    else:
        raise ValueError(f"unsupported function {expr.func} in {expr}")
    memo[expr] = J
    return J


def derivatives(expr, syms, order):
    """Return (dag, jet, idx): the DAG and the jet of every mixed partial of
    `expr` in `syms` up to total `order`. The partial D^alpha = alpha! * a[alpha]."""
    d = DAG()
    idx = multi_indices(len(syms), order)
    J = to_jet(d, expr, list(syms), idx, {})
    return d, J, idx


# ---------------------------------------------------------------------------
# C emission. The DAG is already a CSE'd straight-line program, so each node
# becomes one assignment; leaves and constants are inlined.
# ---------------------------------------------------------------------------
_C_UNARY = {"exp": "exp", "log": "log", "expm1": "xc_expm1", "log1p": "xc_log1p",
            "tanh": "tanh", "erf": "erf", "erfc": "erfc",
            "atan": "atan", "asinh": "xc_asinh", "atanh": "xc_atanh",
            "x_minus_log1p": "xc_x_minus_log1p",
            "sin": "sin", "cos": "cos", "sinh": "sinh", "cosh": "cosh"}


def emit_c(dag, leaf_names, outputs, ccode=None, prefix="t"):
    """Emit straight-line C for `outputs` (list of (lhs_string, node_id)).

    leaf_names maps a leaf's SymPy symbol to its C expression; ccode prints a
    constant SymPy value to C (defaults to sympy.ccode, e.g. params -> their
    symbol name). Returns the C body (declarations + assignments)."""
    ccode = ccode or sp.ccode
    needed = set()
    stack = [nid for _, nid in outputs]
    while stack:
        i = stack.pop()
        if i in needed:
            continue
        needed.add(i)
        if dag.l[i] >= 0:
            stack.append(dag.l[i])
        if dag.r[i] >= 0:
            stack.append(dag.r[i])

    def ref(i):
        o = dag.op[i]
        if o == "const":
            return f"({ccode(dag.k[i])})"
        if o == "leaf":
            return leaf_names[dag.k[i]]
        return f"{prefix}{i}"

    lines = []
    for i in range(dag.size()):
        if i not in needed:
            continue
        o = dag.op[i]
        if o in ("const", "leaf"):
            continue
        if o == "add":
            rhs = f"{ref(dag.l[i])} + {ref(dag.r[i])}"
        elif o == "mul":
            rhs = f"{ref(dag.l[i])} * {ref(dag.r[i])}"
        elif o == "div":
            rhs = f"{ref(dag.l[i])} / {ref(dag.r[i])}"
        elif o == "cmul":
            rhs = f"({ccode(dag.k[i])}) * {ref(dag.l[i])}"
        elif o == "powc":
            rhs = f"pow({ref(dag.l[i])}, {ccode(dag.k[i])})"
        elif o in _C_UNARY:
            rhs = f"{_C_UNARY[o]}({ref(dag.l[i])})"
        elif o == "atan2":
            rhs = f"atan2({ref(dag.l[i])}, {ref(dag.r[i])})"
        elif o == "select":
            rhs = f"(({ccode(dag.k[i])}) ? {ref(dag.l[i])} : {ref(dag.r[i])})"
        else:
            raise ValueError(f"emit: unknown op {o}")
        lines.append(f"  const double {prefix}{i} = {rhs};")
    for lhs, nid in outputs:
        lines.append(f"  {lhs} = {ref(nid)};")
    return "\n".join(lines)


# ---------------------------------------------------------------------------
# Self-test: every rule against sp.diff, numerically at a random point.
# ---------------------------------------------------------------------------
def _selftest():
    import random
    random.seed(7)
    x, y, z, u, w = sp.symbols("x y z u w", positive=True)

    cases = [
        ("exp(x+y)", sp.exp(x + y), [x, y]),
        ("log(1+x+x*y+y**2)", sp.log(1 + x + x * y + y**2), [x, y]),
        ("(x*y+x**2)**(3/2)", (x * y + x**2) ** sp.Rational(3, 2), [x, y]),
        ("tanh(x*y+y)", sp.tanh(x * y + y), [x, y]),
        ("erf(x+y**2)", sp.erf(x + y**2), [x, y]),
        ("erfc(x*y)", sp.erfc(x * y), [x, y]),
        ("atan(x*y+x)", sp.atan(x * y + x), [x, y]),
        ("asinh(x*y+y**2)", sp.asinh(x * y + y**2), [x, y]),
        ("atanh(x*y/3)", sp.atanh(x * y / 3), [x, y]),
        ("sin(x*y+x)", sp.sin(x * y + x), [x, y]),
        ("cos(x**2+y)", sp.cos(x**2 + y), [x, y]),
        ("cosh(x*y)", sp.cosh(x * y), [x, y]),
        ("atan2(x+y,x*y+1)", sp.atan2(x + y, x * y + 1), [x, y]),
        ("expm1(-x*y)", sp.exp(-x * y) - 1, [x, y]),          # value via expm1 rule below
        ("log1p(x+y**2)", sp.log(1 + x + y**2), [x, y]),
        ("nested 4-var",
         sp.exp(-(x**2 + y**2 + z**2 + u**2) ** sp.Rational(3, 4))
         * sp.log(1 + x + y + z + u + x * y) * sp.tanh(z + u),
         [x, y, z, u]),
    ]
    # route the expm1/log1p test exprs through their stable rules explicitly
    expm1f = sp.Function("xc_expm1")
    log1pf = sp.Function("xc_log1p")
    extra = {expm1f: lambda d, e, s, idx, m, rec: jet_expm1(d, rec(e.args[0]), idx),
             log1pf: lambda d, e, s, idx, m, rec: jet_log1p(d, rec(e.args[0]), idx)}

    print(f"{'case':24} {'n':>2} {'idx':>4} {'nodes':>6}  maxrelerr")
    worst = 0.0
    for name, expr, vs in cases:
        order = 4
        d = DAG()
        idx = multi_indices(len(vs), order)
        # for the stable-form cases, swap in the xc_* function head
        texpr = expr
        if name.startswith("expm1"):
            texpr = expm1f(-vs[0] * vs[1])
        elif name.startswith("log1p"):
            texpr = log1pf(vs[0] + vs[1] ** 2)
        J = to_jet(d, texpr, vs, idx, {}, funcs=extra)
        env = {s: random.uniform(0.3, 0.8) for s in vs}
        val = d.evaluate(env)
        # reference derivatives from the plain expr (expm1/log1p == their plain forms)
        cache = {(0,) * len(vs): expr}

        def deriv(a):
            if a in cache:
                return cache[a]
            i = _first_nonzero(a)
            pa = list(a)
            pa[i] -= 1
            e = sp.diff(deriv(tuple(pa)), vs[i])
            cache[a] = e
            return e

        err = 0.0
        for a in idx:
            ref = float(deriv(a).evalf(subs=env))
            got = float(prod(factorial(k) for k in a)) * val[J.get(a)]
            err = max(err, abs(got - ref) / (abs(ref) + 1e-10))
        worst = max(worst, err)
        print(f"{name:24} {len(vs):>2} {len(idx):>4} {d.size():>6}  {err:.2e}")
    print(f"\nworst relative error: {worst:.2e}  "
          f"{'PASS' if worst < 1e-9 else 'FAIL'}")
    return worst < 1e-9


def _emit_test():
    """Emit C for a real-shaped expression, compile it, and check the compiled
    partials against sp.diff."""
    import ctypes
    import os
    import random
    import subprocess
    import tempfile
    random.seed(11)
    x, y, z, u = sp.symbols("x y z u", positive=True)
    syms = [x, y, z, u]
    expr = (sp.exp(-(x**2 + y**2 + z**2 + u**2) ** sp.Rational(3, 4))
            * sp.log(1 + x + y + z + u + x * y) * sp.tanh(z + u))
    order = 2
    d, J, idx = derivatives(expr, syms, order)
    outputs = [(f"out[{k}]", d.cmul(prod(factorial(t) for t in a), J.get(a)))
               for k, a in enumerate(idx)]
    leaf_names = {s: f"v[{i}]" for i, s in enumerate(syms)}
    body = emit_c(d, leaf_names, outputs)
    src = ("#include <math.h>\n"
           "void fn(const double* v, double* out) {\n" + body + "\n}\n")
    env = {s: random.uniform(0.3, 0.8) for s in syms}
    with tempfile.TemporaryDirectory() as td:
        cpath, sopath = os.path.join(td, "a.c"), os.path.join(td, "a.so")
        with open(cpath, "w") as fh:
            fh.write(src)
        subprocess.run(["gcc", "-shared", "-fPIC", "-O2", "-o", sopath, cpath,
                        "-lm"], check=True)
        lib = ctypes.CDLL(sopath)
        lib.fn.argtypes = [ctypes.POINTER(ctypes.c_double),
                           ctypes.POINTER(ctypes.c_double)]
        vin = (ctypes.c_double * len(syms))(*[env[s] for s in syms])
        out = (ctypes.c_double * len(idx))()
        lib.fn(vin, out)
    cache = {(0,) * len(syms): expr}

    def deriv(a):
        if a in cache:
            return cache[a]
        i = _first_nonzero(a)
        pa = list(a)
        pa[i] -= 1
        e = sp.diff(deriv(tuple(pa)), syms[i])
        cache[a] = e
        return e

    err = max(abs(out[k] - float(deriv(a).evalf(subs=env)))
              / (abs(float(deriv(a).evalf(subs=env))) + 1e-10)
              for k, a in enumerate(idx))
    print(f"emit+compile: {len(idx)} partials, C vs sp.diff maxrelerr={err:.2e}  "
          f"{'PASS' if err < 1e-9 else 'FAIL'}")
    return err < 1e-9


if __name__ == "__main__":
    import sys
    ok = _selftest()
    print()
    ok = _emit_test() and ok
    sys.exit(0 if ok else 1)

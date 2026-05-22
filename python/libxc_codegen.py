"""
Public API for libxc Python math definitions.

Mirrors maple/util.mpl: provides the symbolic primitives (constants,
my_piecewise3, lda_x_spin, gga_exchange, ...) used inside the per-functional
math files at python/<family>/<name>.py.

Adding a new functional:
    1. Write python/<family>/<name>.py mirroring maple/<family>/<name>.mpl.
    2. Run `python3 scripts/sympy2c/compile.py <name>` to regenerate
       src/maple2c/<family>/<name>.c.
"""

from __future__ import annotations

import inspect
import os
import re
import sys
from functools import partial
from itertools import combinations_with_replacement, product

import sympy as sp

# Plain math functions re-exported so translated functional files (which
# use the Maple spellings) resolve them via `from libxc_codegen import *`.
from sympy import (  # noqa: F401
    exp, log, sqrt, sin, cos, tan, atan, atan2, sinh, cosh, tanh,
    asinh, acosh, atanh, acsch, asech, acoth,
    erf, erfc, legendre, sech, csch, coth,
    chebyshevt, chebyshevu, LambertW,
    Eq, Ne, And, Or, Not, Integer, Float, Rational,
)

# Pull in low-level codegen machinery from scripts/sympy2c.
_HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(_HERE, "..", "scripts", "sympy2c"))
from sympy2c import (  # noqa: E402
    LibxcCPrinter,
    cam_omega,
    cam_alpha,
    cam_beta,
    dens_threshold,
    my_piecewise3,
    my_piecewise5,
    simplify_conditions,
    zeta_threshold,
)
from helper import Helper, HelperCPrinter  # noqa: E402


# ============================================================================
# Maple-equivalent primitives (mirrors maple/util.mpl)
# ============================================================================

# libxc per-functional runtime quantities (Maple uses the p_a_* names).
p_a_zeta_threshold = zeta_threshold
p_a_dens_threshold = dens_threshold
p_a_cam_omega = cam_omega          # range-separation parameter omega
p_a_cam_alpha = cam_alpha          # CAM short-range mixing
p_a_cam_beta = cam_beta            # CAM long-range mixing
# the bare parameter struct pointer (passed to external
# routines such as case21's xbspline); prints as `params`.
params = sp.Symbol("params")

DIMENSIONS = 3
RS_FACTOR = (sp.Rational(3, 4) / sp.pi) ** sp.Rational(1, 3)

# Maple's Pi constant
pi = sp.pi

_M_CBRT3 = sp.Symbol("M_CBRT3", positive=True)
_M_CBRTPI = sp.Symbol("M_CBRTPI", positive=True)

X2S = sp.Rational(1, 2) * (sp.Integer(6) * sp.pi ** 2) ** sp.Rational(-1, 3)
X_FACTOR_C = (
    sp.Rational(3, 8) * sp.Integer(4) ** sp.Rational(2, 3) * _M_CBRT3 / _M_CBRTPI
)
LDA_X_FACTOR = -X_FACTOR_C
K_FACTOR_C = sp.Rational(3, 10) * (sp.Integer(6) * sp.pi ** 2) ** sp.Rational(2, 3)

MU_GE = sp.Rational(10, 81)
MU_PBE = sp.Float("0.06672455060314922") * sp.pi ** 2 / 3
KAPPA_PBE = sp.Float("0.8040")


# ============================================================================
# Plain math functions (inlined into top-level expressions, no separate C fn)
# ============================================================================

def r_ws(n):
    return RS_FACTOR / n ** sp.Rational(1, DIMENSIONS)


def n_total(rs):
    return (RS_FACTOR / rs) ** DIMENSIONS


def n_spin(rs, z):
    return (1 + z) * n_total(rs) / 2


def sigma_spin(rs, z, xs):
    return xs ** 2 * n_spin(rs, z) ** sp.Rational(8, 3)


def screen_dens(rs, z):
    return sp.Le(n_spin(rs, z), p_a_dens_threshold)


# ============================================================================
# Library helpers (built once at import; emitted as static inline C functions)
# ============================================================================

_LIBRARY_HELPERS = []


def _build_library_helper(name, args, expr, max_order=4):
    h = Helper(name, args, expr, max_order=max_order)
    _LIBRARY_HELPERS.append(h)
    return h


# opz_pow_n at exponent 4/3 (the only one the LDA/GGA-exchange path needs).
_z = sp.Symbol("z", real=True)
_opz_pow_n_4_3_helper = _build_library_helper(
    "opz_pow_n_4_3", [_z],
    my_piecewise3(
        sp.Le(1 + _z, p_a_zeta_threshold),
        p_a_zeta_threshold ** sp.Rational(4, 3),
        (1 + _z) ** sp.Rational(4, 3),
    ),
)


def opz_pow_n(z, n):
    """Mirrors maple opz_pow_n. n = 4/3 is wrapped as a helper; any other
    exponent -- including a non-constant one (lda_c_pk09, lda_xc_ksdt and
    lda_x_sloc raise the exponent to a runtime expression) -- is inlined."""
    n = sp.sympify(n)
    if n == sp.Rational(4, 3):
        return _opz_pow_n_4_3_helper.call(z)
    return my_piecewise3(
        sp.Le(1 + z, p_a_zeta_threshold),
        p_a_zeta_threshold ** n,
        (1 + z) ** n,
    )


# z_thr -- zeta clamping helper.
_zz = sp.Symbol("z", real=True)
_z_thr_helper = _build_library_helper(
    "z_thr", [_zz],
    my_piecewise5(
        sp.Le(1 + _zz, p_a_zeta_threshold), p_a_zeta_threshold - 1,
        sp.Le(1 - _zz, p_a_zeta_threshold), 1 - p_a_zeta_threshold,
        _zz,
    ),
)


def z_thr(z):
    return _z_thr_helper.call(z)


# lda_x_spin -- 3D Slater per-spin exchange.
_rs = sp.Symbol("rs", positive=True)
_zs = sp.Symbol("z", real=True)
_lda_x_spin_helper = _build_library_helper(
    "lda_x_spin", [_rs, _zs],
    LDA_X_FACTOR
    * _opz_pow_n_4_3_helper.call(_zs)
    * sp.Integer(2) ** sp.Rational(-4, 3)
    * RS_FACTOR
    / _rs,
)


def lda_x_spin(rs, z):
    return _lda_x_spin_helper.call(rs, z)


def gga_exchange(func, rs, z, xs0, xs1):
    """Mirrors maple gga_exchange: separable GGA exchange."""
    return (
        my_piecewise3(screen_dens(rs,  z), 0,
                       lda_x_spin(rs, z_thr( z)) * func(xs0))
      + my_piecewise3(screen_dens(rs, -z), 0,
                       lda_x_spin(rs, z_thr(-z)) * func(xs1))
    )


# ============================================================================
# Further maple/util.mpl primitives
# ============================================================================
#
# Maple's series machinery (padding_order, throw_out_large_n,
# enforce_smooth_lr, f_large) is intentionally not mirrored here: it relies
# on Maple's symbolic `series`/`convert`/`degree` and needs a separate
# SymPy design. Functionals using it stay on the manual-port list.

_R3 = sp.Rational           # local shorthand

# --- physical / numerical constants ---
M_C = sp.Float("137.0359996287515")              # speed of light
XT2S = _R3(1, 2) * (sp.Integer(3) * sp.pi**2) ** _R3(-1, 3)
X2S_2D = _R3(1, 2) * (sp.Integer(4) * sp.pi) ** _R3(-1, 2)
X_FACTOR_2D_C = sp.Integer(8) / (3 * sp.sqrt(sp.pi))
DBL_EPSILON = sp.Symbol("DBL_EPSILON", positive=True)
DBL_MIN = sp.Symbol("DBL_MIN", positive=True)


# --- differentiable min / max / abs (mirror m_min, m_max, m_abs) ---
def m_min(x1, x2):
    return my_piecewise3(sp.Gt(x1, x2), x2, x1)


def m_max(x1, x2):
    return my_piecewise3(sp.Gt(x1, x2), x1, x2)


def m_abs(x):
    return my_piecewise3(sp.Ge(x, 0), x, -x)


def m_recexp(x):
    """exp(-1/x), made well-behaved as x -> 0."""
    cut = -1 / sp.log(DBL_EPSILON)
    return my_piecewise3(sp.Le(x, cut), 0, sp.exp(-1 / m_max(cut, x)))


# --- spin-resolved kinetic / laplacian aggregates ---
def t_total(z, ts0, ts1):
    return (ts0 * ((1 + z) / 2) ** _R3(5, 3)
            + ts1 * ((1 - z) / 2) ** _R3(5, 3))


def u_total(z, us0, us1):
    return t_total(z, us0, us1)


def t_vw(z, xt, us0, us1):
    """von Weizsaecker term."""
    return (xt**2 - u_total(z, us0, us1)) / 8


# --- zeta-interpolation functions ---
def f_zeta(z):
    return ((opz_pow_n(z, _R3(4, 3)) + opz_pow_n(-z, _R3(4, 3)) - 2)
            / (sp.Integer(2) ** _R3(4, 3) - 2))


def f_zeta_2d(z):
    return _R3(1, 2) * (opz_pow_n(z, _R3(3, 2)) + opz_pow_n(-z, _R3(3, 2)))


def mphi(z):
    return (opz_pow_n(z, _R3(2, 3)) + opz_pow_n(-z, _R3(2, 3))) / 2


def tt(rs, z, xt):
    return xt / (4 * sp.Integer(2) ** _R3(1, 3) * mphi(z) * sp.sqrt(rs))


def beta_Hu_Langreth(rs):
    return (sp.Float("0.066724550603149220") * (1 + sp.Float("0.1") * rs)
            / (1 + sp.Float("0.1778") * rs))


# --- per-spin Slater (Thomas-Fermi) LDA kinetic energy ---
# Inlined rather than registered as a library helper: library helpers
# are emitted into every generated functional, and lda_k_spin is only
# used by kinetic functionals -- registering it would dump dead code
# into every exchange/correlation file.
def lda_k_spin(rs, z):
    return (K_FACTOR_C * opz_pow_n(z, _R3(5, 3))
            * sp.Integer(2) ** _R3(-5, 3) * (RS_FACTOR / rs) ** 2)


def screen_dens_zeta(rs, z):
    return sp.Or(screen_dens(rs, z), sp.Le(1 + z, p_a_zeta_threshold))


# --- spin-scaling wrappers ---
def gga_exchange_nsp(func, rs, z, xs0, xs1):
    """Non-separable GGA exchange (func also receives rs, z)."""
    return (
        my_piecewise3(screen_dens(rs,  z), 0,
                      lda_x_spin(rs, z_thr( z)) * func(rs, z_thr( z), xs0))
      + my_piecewise3(screen_dens(rs, -z), 0,
                      lda_x_spin(rs, z_thr(-z)) * func(rs, z_thr(-z), xs1))
    )


def gga_kinetic(func, rs, z, xs0, xs1):
    """Separable GGA kinetic energy."""
    return (
        my_piecewise3(screen_dens(rs,  z), 0,
                      lda_k_spin(rs, z_thr( z)) * func(xs0))
      + my_piecewise3(screen_dens(rs, -z), 0,
                      lda_k_spin(rs, z_thr(-z)) * func(xs1))
    )


def mgga_exchange(func, rs, z, xs0, xs1, u0, u1, t0, t1):
    """Separable meta-GGA exchange."""
    return (
        my_piecewise3(screen_dens(rs,  z), 0,
                      lda_x_spin(rs, z_thr( z)) * func(xs0, u0, t0))
      + my_piecewise3(screen_dens(rs, -z), 0,
                      lda_x_spin(rs, z_thr(-z)) * func(xs1, u1, t1))
    )


def mgga_exchange_nsp(func, rs, z, xs0, xs1, u0, u1, t0, t1):
    """Non-separable meta-GGA exchange (func also receives rs, z)."""
    return (
        my_piecewise3(screen_dens(rs,  z), 0,
                      lda_x_spin(rs, z_thr( z))
                      * func(rs, z_thr( z), xs0, u0, t0))
      + my_piecewise3(screen_dens(rs, -z), 0,
                      lda_x_spin(rs, z_thr(-z))
                      * func(rs, z_thr(-z), xs1, u1, t1))
    )


def mgga_kinetic(func, rs, z, xs0, xs1, u0, u1):
    """Separable meta-GGA kinetic energy."""
    return (
        my_piecewise3(screen_dens(rs,  z), 0,
                      lda_k_spin(rs, z_thr( z)) * func(xs0, u0))
      + my_piecewise3(screen_dens(rs, -z), 0,
                      lda_k_spin(rs, z_thr(-z)) * func(xs1, u1))
    )


# --- Stoll decomposition ---
def lda_stoll_par(lda_func, rs, z, *_ignored):
    # Maple `->` procedures silently ignore surplus arguments; some
    # callers (mgga_c_bc95, ...) pass a 4th `spin` argument that
    # util.mpl's 3-parameter lda_stoll_par never uses.
    return my_piecewise3(
        screen_dens_zeta(rs, z), 0,
        opz_pow_n(z, 1) / 2
        * lda_func(rs * sp.Integer(2) ** _R3(1, 3) * opz_pow_n(z, _R3(-1, 3)), 1))


def lda_stoll_perp(lda_func, rs, z):
    return (lda_func(rs, z)
            - lda_stoll_par(lda_func, rs,  z)
            - lda_stoll_par(lda_func, rs, -z))


def gga_stoll_par(gga_func, rs, z, xs, spin):
    return my_piecewise3(
        screen_dens_zeta(rs, z), 0,
        gga_func(rs * sp.Integer(2) ** _R3(1, 3) * opz_pow_n(z, _R3(-1, 3)),
                 spin, xs, xs * (1 + spin) / 2, xs * (1 - spin) / 2)
        * opz_pow_n(z, 1) / 2)


# --- curvature of the Fermi hole ---
def Fermi_D(xs, ts):
    return 1 - xs**2 / (8 * ts)


def Fermi_D_corrected(xs, ts):
    cnst = param("Fermi_D_cnst")
    return (1 - xs**2 / (8 * ts)) * (1 - sp.exp(-4 * ts**2 / cnst**2))


# --- Becke R_F factors used in several correlation functionals ---
def b88_R_F(f_x, rs, z, xs):
    return 1 / (2 * X_FACTOR_C * n_spin(rs, z) ** _R3(1, 3) * f_x(xs))


def b88_zss(css, f_x, rs, z, xs):
    return 2 * css * b88_R_F(f_x, rs, z, xs)


def b88_zab(cab, f_x, rs, z, xs0, xs1):
    return cab * (
        my_piecewise3(screen_dens(rs,  z), 0, b88_R_F(f_x, rs, z_thr( z), xs0))
      + my_piecewise3(screen_dens(rs, -z), 0, b88_R_F(f_x, rs, z_thr(-z), xs1)))


def b94_R_F(f_x, rs, z, xs, us, ts):
    return 1 / (2 * X_FACTOR_C * n_spin(rs, z) ** _R3(1, 3) * f_x(xs, us, ts))


def b94_zss(css, f_x, rs, z, xs, us, ts):
    return 2 * css * b94_R_F(f_x, rs, z, xs, us, ts)


def b94_zab(cab, f_x, rs, z, xs0, xs1, us0, us1, ts0, ts1):
    return cab * (
        my_piecewise3(screen_dens(rs,  z), 0,
                      b94_R_F(f_x, rs, z_thr( z), xs0, us0, ts0))
      + my_piecewise3(screen_dens(rs, -z), 0,
                      b94_R_F(f_x, rs, z_thr(-z), xs1, us1, ts1)))


# --- power series often used in meta-GGAs ---
def mgga_w(t):
    return (K_FACTOR_C - t) / (K_FACTOR_C + t)


def mgga_series_w(a, n, t):
    """Sum a[i]*mgga_w(t)^(i-1) for Maple 1-based i in 1..n. `a` is an
    array parameter or list literal; a raw Python list is wrapped so it
    too uses Maple 1-based indexing."""
    if isinstance(a, list):
        a = maple_list(a)
    return sum(a[i] * mgga_w(t) ** (i - 1) for i in range(1, n + 1))


# --- Fermi wavevector (used by screened functionals) ---
def kF(rs, z):
    return ((3 * sp.pi**2) ** _R3(1, 3) * opz_pow_n(z, _R3(1, 3))
            * RS_FACTOR / rs)

def nu(rs, z):
    """Maple nu: the range-separation parameter divided by the Fermi
    wavevector, used by screened functionals."""
    return p_a_cam_omega / kF(rs, z)


# ============================================================================
# Maple symbolic / series machinery
# ============================================================================
# A few functionals build a Taylor/series polynomial approximation of an
# otherwise ill-behaved branch. Maple does this with taylor/series +
# convert(...,polynom) + eval(...); these mirror those onto SymPy.

infinity = sp.oo
Symbol = sp.Symbol
Function = sp.Function
polynom = sp.Symbol("polynom")    # marker argument of convert(...)
csgn = sp.Function("csgn")        # Maple complex-sign function


# libxc special functions: opaque C routines whose derivatives util.mpl
# supplies through `diff/` rules.
class xc_E1_scaled(sp.Function):
    """exp(x) * E1(x); d/dy xc_E1_scaled(y) = xc_E1_scaled(y) - 1/y."""
    def fdiff(self, argindex=1):
        (y,) = self.args
        return xc_E1_scaled(y) - 1 / y


class xc_erfcx(sp.Function):
    """exp(x^2) * erfc(x); d/dy = 2*y*xc_erfcx(y) - 2/sqrt(pi)."""
    def fdiff(self, argindex=1):
        (y,) = self.args
        return 2 * y * xc_erfcx(y) - 2 / sp.sqrt(sp.pi)


class BesselI(sp.Function):
    """Modified Bessel function I_n(y). Backed by libxc's xc_bessel_I0 /
    xc_bessel_I1 (via the functional's `replace:` headers); derivatives
    use the recurrence I0' = I1, I1' = I0 - I1/y, staying within n=0,1."""
    def fdiff(self, argindex=1):
        n, y = self.args
        if argindex == 2:               # d/dy
            if n == 0:
                return BesselI(1, y)
            if n == 1:
                return BesselI(0, y) - BesselI(1, y) / y
        return sp.S.Zero                # order argument is not differentiated


class BesselK(sp.Function):
    """Modified Bessel function K_n(y), second kind. Backed by libxc's
    xc_bessel_K0 / xc_bessel_K1 (via the functional's `replace:`
    headers); derivatives use the recurrence K0' = -K1,
    K1' = -K0 - K1/y, staying within n=0,1."""
    def fdiff(self, argindex=1):
        n, y = self.args
        if argindex == 2:               # d/dy
            if n == 0:
                return -BesselK(1, y)
            if n == 1:
                return -BesselK(0, y) - BesselK(1, y) / y
        return sp.S.Zero                # order argument is not differentiated


zeta = sp.zeta                    # Maple's Riemann Zeta


def simplify(expr, *_options):
    """Mirror Maple's simplify: a form-only transformation. The
    generated code's value is unchanged and CSE handles the form, so
    for codegen this is the identity."""
    return expr


def evalf(x):
    """Maple evalf: force numeric evaluation of a constant expression."""
    return sp.sympify(x).evalf()


def maple_taylor(expr, var, point, order):
    """Maple taylor()/series(): the series of `expr` about var=point,
    carried to `order`. The O() term is kept; convert(..., polynom)
    drops it.

    Helper applications are inlined to their concrete bodies first.
    SymPy cannot asymptotically expand an opaque @helper application at
    an infinite point ("Asymptotic expansion of <helper> ... is not
    implemented"); and even at a finite point Maple's taylor() expands
    the actual formula, not the formal series of an undefined function.
    Inlining makes both cases see the concrete expression."""
    return sp.series(_deep_inline(expr), var, point, n=order)


maple_series = maple_taylor


def convert(expr, kind):
    """Maple convert(expr, polynom): drop the O() term of a series."""
    return expr.removeO() if hasattr(expr, "removeO") else expr


def diff(expr, *variables):
    """Maple diff(): symbolic differentiation."""
    return sp.diff(expr, *variables)


def maple_eval(expr, *subs):
    """Maple eval(expr, target=value, ...): substitution.

    `subs` is a flat (target, value, target, value, ...) sequence. A
    plain symbol target is substituted directly; a function target
    (e.g. csgn) has every application replaced by the value."""
    out = expr
    for tgt, val in zip(subs[0::2], subs[1::2]):
        if isinstance(tgt, sp.Basic):
            out = out.subs(tgt, val)
        else:                       # an undefined Function such as csgn
            out = out.replace(tgt, lambda *a: val)
    return out


def _deep_inline(expr):
    """Recursively replace every helper-function application in `expr`
    with its inlined symbolic body, yielding a fully concrete
    expression. Needed because SymPy cannot series-expand an opaque
    helper-function application."""
    while True:
        applied = [a for a in expr.atoms(sp.Function)
                   if hasattr(type(a), "helper")]
        if not applied:
            return expr
        for app in applied:
            cls = type(app)
            body = cls.helper._derivs[cls.multiindex]
            body = body.subs(dict(zip(cls.helper.args, app.args)))
            expr = expr.subs(app, body)


def _as_inline(f):
    """Return an inline version of a possibly @helper-wrapped callable:
    one that yields a fully concrete (helper-free) expression. SymPy
    cannot series-expand an opaque helper-function application, in
    particular at infinity, so the actual formula has to be exposed."""
    h = getattr(f, "_helper", None)
    if h is None:
        return lambda *args: _deep_inline(f(*args))
    return lambda *args: _deep_inline(
        h.expr.subs(dict(zip(h.args, args))))


def enforce_smooth_lr(f, a, a_cutoff, expansion_order):
    """Mirrors maple enforce_smooth_lr: below a_cutoff evaluate f
    directly; at or above it use f's large-argument (a -> oo) series
    expansion, truncated to `expansion_order` terms. The m_max / m_min
    clamps keep each branch inside its valid domain.

    Maple's padding_order / throw_out_large_n scaffolding is not
    mirrored -- it only exists to dodge a Maple series-truncation bug
    that SymPy does not have."""
    f_inline = _as_inline(f)
    b = sp.Symbol("_lr_b", positive=True)
    large = sp.series(f_inline(b), b, sp.oo, n=expansion_order).removeO()
    return my_piecewise3(
        sp.Ge(a, a_cutoff),
        large.subs(b, m_max(a, a_cutoff)),
        f(m_min(a, a_cutoff)),
    )


# ============================================================================
# Per-functional helper / parameter declarations
# ============================================================================

def helper(func):
    """Decorator: turn a Python function into a per-functional helper.

    Wrapping is *lazy*. The helper's symbolic expression is not built
    when the decorator runs but on first use -- by which point the whole
    math module, and every file it $includes, has finished loading. This
    mirrors Maple, which resolves names at evaluation time: a functional
    that $includes a fragment and then redefines one of its helpers
    (e.g. gga_c_acgga overrides PBE's `tp`) then has the override take
    effect everywhere, including inside the included fragment's own
    helpers. Building eagerly at decoration time would instead bake in
    whichever definition happened to be visible right then.

    The decorator returns a proxy callable. Calling it resolves the
    helper once (memoised) and yields either a sympy Function call -- so
    the helper can appear unexpanded in larger expressions and be
    differentiated through fdiff -- or, when it cannot be wrapped as a
    standalone helper, the inlined expression.
    """
    sig = inspect.signature(func)
    # functional arguments (densities, reduced gradients, ...) are
    # real; declaring so lets SymPy differentiate e.g. Abs() cleanly.
    arg_syms = [sp.Symbol(name, real=True) for name in sig.parameters]
    state = {"resolved": False}

    def _resolve():
        """Build the helper's expression (idempotent). Runs after the
        module is fully loaded, so every name the body references binds
        to its final, possibly overridden, definition."""
        if state["resolved"]:
            return
        state["resolved"] = True
        try:
            expr = func(*arg_syms)
        except (TypeError, AttributeError, IndexError, NameError):
            # Cannot be wrapped as a standalone helper: it takes a
            # callable or array-valued argument (a higher-order helper,
            # or one indexing a param_array), and the builder only feeds
            # plain scalar Symbols. Leaving _helper None makes the proxy
            # inline the call instead.
            return
        h = Helper(func.__name__, arg_syms, expr, max_order=4)
        h._needs_params = any(
            isinstance(s, sp.Symbol) and s.name.startswith("params_a_")
            for s in expr.free_symbols
        )
        _call._helper = h

    def _call(*args):
        _resolve()
        # Maple `->` procedures silently drop surplus arguments; match
        # that, so a helper called with extra args does not build a
        # sympy Function of the wrong arity (which then breaks fdiff).
        args = args[:len(arg_syms)]
        if _call._helper is not None and any(
                callable(a) or isinstance(a, _MapleList) for a in args):
            # Called with a callable or list-valued argument -- a
            # higher-order helper (e.g. op.py's op_b88_zab, which takes
            # an exchange enhancement) or one taking a coefficient
            # table. It cannot be a standalone C function; inline it.
            _call._helper = None
        if _call._helper is None:
            return func(*args)
        return _call._helper.call(*args)

    _call.__name__ = func.__name__
    _call._is_helper_proxy = True
    _call._resolve = _resolve
    _call._helper = None
    return _call


class _Param(sp.Symbol):
    """A per-functional parameter.

    Usable directly as a scalar -- the C printer renders it
    `params->NAME` -- and also subscriptable: Maple indexes parameter
    arrays from 1, so `param[i]` yields the symbol the printer renders
    as `params->NAME[i-1]`. Whether a parameter is scalar or a tabulated
    coefficient list is thus decided at *use*, as in maple2c, not at
    declaration -- so a table indexed only inside an $include'd helper
    still works (every loop is unrolled, so the index is concrete)."""

    def __getitem__(self, i):
        return sp.Symbol(f"{self.name}[{int(i) - 1}]", real=True)

    def __iter__(self):
        # __getitem__ alone makes Python treat the object as iterable
        # (the old [0],[1],... protocol); since __getitem__ never raises
        # IndexError that iteration is infinite. A parameter is a scalar
        # symbol -- declare it explicitly non-iterable.
        raise TypeError(f"{self.name} is not iterable")

    @classmethod
    def class_key(cls):
        # Sort exactly like a plain Symbol, so SymPy's canonical term
        # ordering -- and thus the generated C -- is unchanged.
        return sp.Symbol.class_key()


def param(name):
    """Declare a per-functional parameter (scalar or array-valued)."""
    return _Param(f"params_a_{name}", real=True)


def _find_include(name):
    """Locate a math fragment <name>.py anywhere under the python/ tree."""
    for root, _dirs, files in os.walk(_HERE):
        if name + ".py" in files:
            return os.path.join(root, name + ".py")
    raise FileNotFoundError(f"include: no python/**/{name}.py found")


def define(name):
    """Mirror Maple's `$define`: mark a preprocessor macro as set in the
    caller's namespace (tested by defined())."""
    sys._getframe(1).f_globals["_macro_" + name] = True


def defined(name):
    """Mirror Maple's `$ifdef` test -- True if `name` was $define'd in
    the current functional (e.g. by an includer activating a
    parameter-default block)."""
    return sys._getframe(1).f_globals.get("_macro_" + name, False)


def include(name):
    """Mirror Maple's textual `$include`: run the named math fragment in
    the *caller's* namespace, so the fragment and its includer share one
    scope.

    A plain Python `import` gives the fragment its own module globals,
    which hides the helpers the includer defines around the $include
    point -- e.g. maple/tpss_x.mpl references tpss_ff / tpss_kappa,
    which maple/mgga_x_tpss.mpl defines just above its $include. exec'ing
    the fragment in the caller's globals makes every name resolve in the
    single shared scope, exactly as Maple's paste does."""
    caller = sys._getframe(1).f_globals
    path = _find_include(name)
    with open(path) as fh:
        exec(compile(fh.read(), path, "exec"), caller)


# Maple's `params_a_X` parameters and `params_a_X[i]` coefficient tables
# are the same object here -- a _Param is both scalar and subscriptable
# -- so param_array is just a translator-facing alias of param.
param_array = param


class _MapleList:
    """A list literal carried over from Maple source.

    Maple indexes lists from 1; this wrapper preserves that so translated
    code can keep the original 1-based subscripts."""

    def __init__(self, data):
        self._data = list(data)

    def __getitem__(self, i):
        return self._data[int(i) - 1]

    def __setitem__(self, i, value):
        self._data[int(i) - 1] = value

    def __len__(self):
        return len(self._data)


def maple_list(data):
    """Wrap a list literal so it is subscripted with Maple 1-based indices."""
    return _MapleList(data)


# ============================================================================
# C code emission driver
# ============================================================================

ORDER_NAMES = ["EXC", "VXC", "FXC", "KXC", "LXC"]
HAVE_FLAGS = " | ".join(f"XC_FLAGS_I_HAVE_{o}" for o in ORDER_NAMES)
ORDER_FLAG = {0: "XC_FLAGS_HAVE_EXC", 1: "XC_FLAGS_HAVE_VXC",
              2: "XC_FLAGS_HAVE_FXC", 3: "XC_FLAGS_HAVE_KXC",
              4: "XC_FLAGS_HAVE_LXC"}

LDA_FIELDS = {0: ["zk"], 1: ["vrho"], 2: ["v2rho2"], 3: ["v3rho3"], 4: ["v4rho4"]}

GGA_FIELDS = {
    0: [("zk", 0, 0)],
    1: [("vrho", 1, 0), ("vsigma", 0, 1)],
    2: [("v2rho2", 2, 0), ("v2rhosigma", 1, 1), ("v2sigma2", 0, 2)],
    3: [("v3rho3", 3, 0), ("v3rho2sigma", 2, 1),
        ("v3rhosigma2", 1, 2), ("v3sigma3", 0, 3)],
    4: [("v4rho4", 4, 0), ("v4rho3sigma", 3, 1), ("v4rho2sigma2", 2, 2),
        ("v4rhosigma3", 1, 3), ("v4sigma4", 0, 4)],
}


def _make_deriv_fields(varnames, max_order):
    """Build the order -> [(field, count-per-variable...)] table for a
    functional family whose outputs are mixed partials in `varnames`.

    Field names follow libxc's convention: 'zk' at order 0, 'v<var>' at
    order 1, and 'v<order><var><count>...' above, the count omitted when
    1. The per-order entry order matches itertools' combinations (the
    same order libxc's xc_*_out_params arrays use)."""
    fields = {}
    for o in range(max_order + 1):
        entries = []
        for combo in combinations_with_replacement(varnames, o):
            counts = tuple(combo.count(v) for v in varnames)
            if o == 0:
                name = "zk"
            else:
                parts = "".join(v + ("" if c == 1 else str(c))
                                for v, c in zip(varnames, counts) if c)
                name = ("v" if o == 1 else f"v{o}") + parts
            entries.append((name,) + counts)
        fields[o] = entries
    return fields


# meta-GGA outputs: mixed partials in rho, sigma, lapl, tau
MGGA_FIELDS = _make_deriv_fields(("rho", "sigma", "lapl", "tau"), 4)


def _deriv_name(diff_vars, value_name="zk", base="F"):
    """Name a derivative output by the variables it differentiates.

    []           -> value_name        (e.g. 'zk' / 'f')
    ['na']       -> 'd<base>_dna'      (e.g. 'dF_dna')
    ['na','na']  -> 'd2<base>_dna2'
    ['na','gab'] -> 'd2<base>_dna_dgab'"""
    if not diff_vars:
        return value_name
    order = len(diff_vars)
    prefix = "d" + base if order == 1 else f"d{order}{base}"
    seen = []
    for v in diff_vars:
        if v not in seen:
            seen.append(v)
    parts = []
    for v in seen:
        c = diff_vars.count(v)
        parts.append("_d" + v + (str(c) if c > 1 else ""))
    return prefix + "".join(parts)


def _helper_order_map(helpers, max_order):
    """Highest derivative order each helper must be emitted to.

    A helper appearing in a kernel is needed at the generation
    max_order; a helper nested inside another can be needed deeper,
    because the enclosing helper's value may already reference it
    differentiated (Leibniz/chain rule). Propagate to a fixpoint and
    extend each helper's derivative table to the result."""
    kmap = {id(h): max_order for h in helpers}
    comp = {}                          # helper id -> {sub id: max pre-order}
    for h in helpers:
        m = {}
        for a in h.expr.atoms(sp.Function):
            cls = type(a)
            if hasattr(cls, "helper"):
                sid = id(cls.helper)
                m[sid] = max(m.get(sid, 0), sum(cls.multiindex))
        comp[id(h)] = m
    cap = max_order + 8                # guard a helper-composition cycle
    changed = True
    while changed:
        changed = False
        for hid, subs in comp.items():
            for sid, p in subs.items():
                if sid not in kmap:
                    continue
                new = min(kmap[hid] + p, cap)
                if new > kmap[sid]:
                    kmap[sid] = new
                    changed = True
    for h in helpers:
        h.ensure_order(kmap[id(h)])
    return kmap


def _helper_slots(helper, kmap):
    """Ordered multi-indices a helper exposes -- value first, then every
    partial up to the order the dependency fixpoint (kmap) found it is
    needed at. The helper emission and every call site index `out`
    through this list, so they agree on slot numbers."""
    return [mi for mi in sorted(helper._derivs)
            if sum(mi) <= kmap[id(helper)]]


def _consolidate_helpers(exprs, kmap):
    """Replace every helper-function application in `exprs` with an
    array-slot symbol, so each (helper, arguments) pair is evaluated by a
    single call that returns the value and all derivatives at once.

    Returns (calls, new_exprs):
      calls     -- [(arrname, helper, argtuple), ...] in dependency order
                   (a call's args reference only earlier calls' slots)
      new_exprs -- exprs with each application replaced by a Symbol
                   '<arrname>_<slot>'."""
    calls = []
    groups = {}                       # (id(helper), argtuple) -> arrname
    counter = [0]
    cache = {}

    def rw(e):
        cached = cache.get(e)
        if cached is not None:
            return cached
        if isinstance(e, sp.Function) and hasattr(type(e), "helper"):
            cls = type(e)
            helper = cls.helper
            if helper._derivs[cls.multiindex] == 0:
                # structurally-zero derivative: fold it away, so dead
                # chain-rule terms -- and the inputs that feed only them
                # -- drop out of the kernel entirely.
                res = sp.S.Zero
            else:
                # arguments the helper does not actually depend on are
                # passed as zero, so an unused input is never even read
                # (e.g. mgga_x_lta ignores the laplacian).
                live = [a in helper.expr.free_symbols for a in helper.args]
                args = tuple(rw(a) if live[j] else sp.S.Zero
                             for j, a in enumerate(e.args))
                key = (id(helper), args)
                arr = groups.get(key)
                if arr is None:
                    arr = f"_hc{counter[0]}"
                    counter[0] += 1
                    groups[key] = arr
                    calls.append((arr, helper, args))
                slot = _helper_slots(helper, kmap).index(cls.multiindex)
                res = sp.Symbol(f"{arr}_{slot}")
        elif e.args:
            res = e.func(*[rw(a) for a in e.args])
        else:
            res = e
        cache[e] = res
        return res

    return calls, [rw(e) for e in exprs]


def _emit_with_helpers(exprs, printer, kmap):
    """CSE `exprs` (which may contain helper applications) and return
    (lines, strs): C body lines declaring the CSE temporaries and the
    consolidated helper calls -- scheduled in dependency order so each
    call's arguments are ready -- and the printed C for each input
    expression."""
    calls, exprs2 = _consolidate_helpers(exprs, kmap)
    flat_args = [a for (_, _, args) in calls for a in args]
    repl, reduced = sp.cse(flat_args + list(exprs2),
                           symbols=sp.numbered_symbols("t", start=1),
                           optimizations="basic")
    n = len(flat_args)
    red_args, red_body = reduced[:n], reduced[n:]

    specs, k = [], 0
    for (arr, helper, args) in calls:
        specs.append((arr, helper, red_args[k:k + len(args)]))
        k += len(args)

    temp_names = {s for s, _ in repl}

    def deps(e):
        return {s for s in e.free_symbols
                if s in temp_names or s.name.startswith("_hc")}

    lines = []
    done = set()
    repl_left = list(repl)
    calls_left = list(specs)              # already dependency-ordered
    while repl_left or calls_left:
        progressed = False
        while calls_left:
            arr, helper, rargs = calls_left[0]
            need = set().union(*(deps(a) for a in rargs)) if rargs else set()
            if not need <= done:
                break
            size = len(_helper_slots(helper, kmap))
            argc = ", ".join(["p"] + [printer.doprint(a) for a in rargs])
            lines.append(f"  double {arr}[{size}];")
            lines.append(f"  {helper.name}({argc}, {arr});")
            for s in range(size):
                done.add(sp.Symbol(f"{arr}_{s}"))
            calls_left.pop(0)
            progressed = True
        still = []
        for sym, sub in repl_left:
            if deps(sub) <= done:
                lines.append(
                    f"  const double {sym.name} = {printer.doprint(sub)};")
                done.add(sym)
                progressed = True
            else:
                still.append((sym, sub))
        repl_left = still
        if not progressed:
            raise RuntimeError("helper-call scheduling deadlock")
    return lines, [printer.doprint(e) for e in red_body]


def _emit_helper_c(h, printer, kmap):
    """Emit a helper as one inline C routine that computes its value and
    every derivative up to `max_order` into the `out` array."""
    argnames = [a.name for a in h.args]
    vname = "f" if "f" not in argnames else "fval"
    slots = _helper_slots(h, kmap)
    names = []
    for mi in slots:
        dv = [argnames[j] for j, c in enumerate(mi) for _ in range(c)]
        names.append(_deriv_name(dv, value_name=vname, base=vname))
    decl, strs = _emit_with_helpers([h._derivs[mi] for mi in slots],
                                    printer, kmap)
    arg_list = ", ".join(
        ["const xc_func_type *p"]
        + [f"double {a}" for a in argnames]
        + ["double *out"])
    out = [f"static inline void {h.name}({arg_list}) {{"]
    if getattr(h, "params_struct", None):
        out.append(f"  {h.params_struct} *params = "
                   f"({h.params_struct} *)(p->params);")
    out += decl
    out.append("")
    for nm, s in zip(names, strs):
        out.append(f"  const double {nm} = {s};")
    out.append("")
    for i, nm in enumerate(names):
        out.append(f"  out[{i}] = {nm};")
    out.append("}")
    out.append("")
    return "\n".join(out)


def _emit_outputs(outputs, printer, kmap):
    """Common kernel tail: emit the CSE temporaries and helper calls, the
    named derivative locals, and the guarded writes into the out struct.
    `outputs` is a list of (name, field, k, order, expr)."""
    decl, strs = _emit_with_helpers([e for _, _, _, _, e in outputs],
                                    printer, kmap)
    lines = list(decl)
    lines.append("")
    for (name, _, _, _, _), s in zip(outputs, strs):
        lines.append(f"  const double {name} = {s};")
    lines.append("")
    for name, field, k, o, _ in outputs:
        lines.append(
            f"  if(out->{field} != NULL && (p->info->flags & {ORDER_FLAG[o]}))")
        lines.append(
            f"    out->{field}[ip*p->dim.{field} + {k}] += {name};")
    return lines


def _comb_with_repl(nvars, order):
    if order == 0:
        return [()]
    return list(combinations_with_replacement(range(nvars), order))


def _gga_partials(order_rho, order_sigma, n_rho, n_sigma):
    rho_combos = _comb_with_repl(n_rho, order_rho)
    sigma_combos = _comb_with_repl(n_sigma, order_sigma)
    return [(r, s) for r in rho_combos for s in sigma_combos]


def _emit_lda(f_func, max_order, params_struct, printer, kmap, spin_scaled=False):
    bodies = []
    for spinmode in ("unpol", "pol"):
        if spinmode == "unpol":
            na = sp.Symbol("na", positive=True)
            rho_syms = [na]
            n_total_expr = na
        else:
            na = sp.Symbol("na", positive=True)
            nb = sp.Symbol("nb", positive=True)
            rho_syms = [na, nb]
            n_total_expr = na + nb

        if spin_scaled:
            # Spin-density path: exchange / kinetic functionals obey
            # exact spin scaling, so each channel is evaluated from its
            # own spin density at full polarization (z = 1). This avoids
            # reconstructing the spin densities from (rs, zeta), which is
            # ill-conditioned for small or strongly polarized densities;
            # cross-spin derivatives also become structurally zero.
            def f_chan(n_s):
                return n_s * f_func(r_ws(n_s), sp.S.One)
            if spinmode == "unpol":
                nf = 2 * f_chan(na / 2)
            else:
                nf = f_chan(na) + f_chan(nb)
            nf = simplify_conditions(nf)
            f_expr = simplify_conditions(nf / n_total_expr)
        else:
            rs_expr = RS_FACTOR / n_total_expr ** sp.Rational(1, 3)
            z_expr = (sp.S.Zero if spinmode == "unpol"
                      else (na - nb) / n_total_expr)
            f_expr = simplify_conditions(f_func(rs_expr, z_expr))
            nf = simplify_conditions(n_total_expr * f_expr)
        n_rho = len(rho_syms)

        for top_order in range(0, max_order + 1):
            order_name = ORDER_NAMES[top_order]
            order_lower = order_name.lower()

            outputs = []
            for o in range(0, top_order + 1):
                field = LDA_FIELDS[o][0]
                for k, idx in enumerate(_comb_with_repl(n_rho, o)):
                    expr = nf if o > 0 else f_expr
                    for i in idx:
                        expr = sp.diff(expr, rho_syms[i])
                    dv = [rho_syms[i].name for i in idx]
                    outputs.append((_deriv_name(dv), field, k, o, expr))

            lines = [
                f"#ifndef XC_DONT_COMPILE_{order_name}",
                "GPU_DEVICE_FUNCTION static inline void",
                f"func_{order_lower}_{spinmode}(const xc_func_type *p, size_t ip, "
                "const double *rho, xc_lda_out_params *out)",
                "{",
            ]
            if params_struct:
                lines += [
                    f"  {params_struct} *params;",
                    "",
                    "  assert(p->params != NULL);",
                    f"  params = ({params_struct} *)(p->params);",
                    "",
                ]
            for i, s in enumerate(rho_syms):
                lines.append(f"  const double {s.name} = rho[{i}];")
            lines.append("")
            lines += _emit_outputs(outputs, printer, kmap)
            lines.append("}")
            lines.append("#endif")
            lines.append("")
            bodies.append("\n".join(lines))
    return bodies


def _emit_gga(f_func, max_order, params_struct, printer, kmap, spin_scaled=False):
    bodies = []
    for spinmode in ("unpol", "pol"):
        if spinmode == "unpol":
            na = sp.Symbol("na", positive=True)
            gaa = sp.Symbol("gaa", positive=True)
            rho_syms = [na]
            sigma_syms = [gaa]
            n_total_expr = na
        else:
            na = sp.Symbol("na", positive=True)
            nb = sp.Symbol("nb", positive=True)
            gaa = sp.Symbol("gaa", positive=True)
            gab = sp.Symbol("gab")
            gbb = sp.Symbol("gbb", positive=True)
            rho_syms = [na, nb]
            sigma_syms = [gaa, gab, gbb]
            n_total_expr = na + nb

        if spin_scaled:
            # Spin-density path for exchange / kinetic functionals (see
            # _emit_lda). Each channel is evaluated from its own
            # same-spin density and gradient at full polarization
            # (z = 1); the total reduced gradient xt is unused by
            # spin-scaled exchange and is passed as zero, and the
            # opposite-channel argument feeds only a screened-out branch.
            def f_chan(n_s, sigma_ss):
                xc = sp.sqrt(sigma_ss) / n_s ** sp.Rational(4, 3)
                return n_s * f_func(r_ws(n_s), sp.S.One, sp.S.Zero, xc, xc)
            if spinmode == "unpol":
                nf = 2 * f_chan(na / 2, gaa / 4)
            else:
                nf = f_chan(na, gaa) + f_chan(nb, gbb)
            nf = simplify_conditions(nf)
            f_expr = simplify_conditions(nf / n_total_expr)
        else:
            rs_expr = RS_FACTOR / n_total_expr ** sp.Rational(1, 3)
            if spinmode == "unpol":
                z_expr = sp.S.Zero
                xt_expr = sp.sqrt(gaa) / na ** sp.Rational(4, 3)
                xs0_expr = sp.sqrt(gaa / 4) / (na / 2) ** sp.Rational(4, 3)
                xs1_expr = xs0_expr
            else:
                z_expr = (na - nb) / n_total_expr
                sigma_total = gaa + 2 * gab + gbb
                xt_expr = (sp.sqrt(sigma_total)
                           / n_total_expr ** sp.Rational(4, 3))
                xs0_expr = sp.sqrt(gaa) / na ** sp.Rational(4, 3)
                xs1_expr = sp.sqrt(gbb) / nb ** sp.Rational(4, 3)
            f_expr = simplify_conditions(
                f_func(rs_expr, z_expr, xt_expr, xs0_expr, xs1_expr))
            nf = simplify_conditions(n_total_expr * f_expr)
        n_rho = len(rho_syms)
        n_sigma = len(sigma_syms)

        for top_order in range(0, max_order + 1):
            order_name = ORDER_NAMES[top_order]
            order_lower = order_name.lower()

            outputs = []
            for o in range(0, top_order + 1):
                for field, oR, oS in GGA_FIELDS[o]:
                    for k, (ridx, sidx) in enumerate(
                            _gga_partials(oR, oS, n_rho, n_sigma)):
                        expr = nf if o > 0 else f_expr
                        for i in ridx:
                            expr = sp.diff(expr, rho_syms[i])
                        for i in sidx:
                            expr = sp.diff(expr, sigma_syms[i])
                        dv = ([rho_syms[i].name for i in ridx]
                              + [sigma_syms[i].name for i in sidx])
                        outputs.append((_deriv_name(dv), field, k, o, expr))

            lines = [
                f"#ifndef XC_DONT_COMPILE_{order_name}",
                "GPU_DEVICE_FUNCTION static inline void",
                f"func_{order_lower}_{spinmode}(const xc_func_type *p, size_t ip, "
                "const double *rho, const double *sigma, xc_gga_out_params *out)",
                "{",
            ]
            if params_struct:
                lines += [
                    f"  {params_struct} *params;",
                    "",
                    "  assert(p->params != NULL);",
                    f"  params = ({params_struct} *)(p->params);",
                    "",
                ]
            for i, s in enumerate(rho_syms):
                lines.append(f"  const double {s.name} = rho[{i}];")
            for i, s in enumerate(sigma_syms):
                lines.append(f"  const double {s.name} = sigma[{i}];")
            lines.append("")
            lines += _emit_outputs(outputs, printer, kmap)
            lines.append("}")
            lines.append("#endif")
            lines.append("")
            bodies.append("\n".join(lines))
    return bodies


def _mgga_partials(orders, nvars):
    """orders / nvars are 4-tuples (rho, sigma, lapl, tau). Return every
    (rho-idx, sigma-idx, lapl-idx, tau-idx) combination of mixed
    partials."""
    groups = [_comb_with_repl(nv, o) for nv, o in zip(nvars, orders)]
    out = []
    for r in groups[0]:
        for s in groups[1]:
            for ll in groups[2]:
                for t in groups[3]:
                    out.append((r, s, ll, t))
    return out


def _mixed_partials(orders, nvars):
    """Every mixed-partial index combination across a set of variable
    groups: pick orders[g] derivatives (with repetition) from the
    nvars[g] variables of group g. Returns a list of tuples, each a
    per-group tuple of chosen 0-based indices, in the component order
    libxc's xc_*_out_params arrays use."""
    groups = [_comb_with_repl(nv, o) for nv, o in zip(nvars, orders)]
    return [tuple(combo) for combo in product(*groups)]


def _emit_mgga(f_func, max_order, params_struct, printer, kmap, spin_scaled=False):
    bodies = []
    for spinmode in ("unpol", "pol"):
        if spinmode == "unpol":
            na = sp.Symbol("na", positive=True)
            gaa = sp.Symbol("gaa", positive=True)
            la = sp.Symbol("la")
            ta = sp.Symbol("ta", positive=True)
            rho_syms = [na]
            sigma_syms = [gaa]
            lapl_syms = [la]
            tau_syms = [ta]
            n_total_expr = na
        else:
            na = sp.Symbol("na", positive=True)
            nb = sp.Symbol("nb", positive=True)
            gaa = sp.Symbol("gaa", positive=True)
            gab = sp.Symbol("gab")
            gbb = sp.Symbol("gbb", positive=True)
            la = sp.Symbol("la")
            lb = sp.Symbol("lb")
            ta = sp.Symbol("ta", positive=True)
            tb = sp.Symbol("tb", positive=True)
            rho_syms = [na, nb]
            sigma_syms = [gaa, gab, gbb]
            lapl_syms = [la, lb]
            tau_syms = [ta, tb]
            n_total_expr = na + nb

        if spin_scaled:
            # Spin-density path for meta-GGA exchange / kinetic
            # functionals (see _emit_lda). Each channel is evaluated from
            # its own same-spin density, gradient, laplacian and kinetic
            # energy density at full polarization (z = 1); xt is unused
            # and passed as zero, opposite-channel arguments feed only a
            # screened-out branch.
            def f_chan(n_s, sigma_ss, lapl_s, tau_s):
                xc = sp.sqrt(sigma_ss) / n_s ** sp.Rational(4, 3)
                uc = lapl_s / n_s ** sp.Rational(5, 3)
                tc = tau_s / n_s ** sp.Rational(5, 3)
                return n_s * f_func(r_ws(n_s), sp.S.One, sp.S.Zero,
                                    xc, xc, uc, uc, tc, tc)
            if spinmode == "unpol":
                nf = 2 * f_chan(na / 2, gaa / 4, la / 2, ta / 2)
            else:
                nf = (f_chan(na, gaa, la, ta)
                      + f_chan(nb, gbb, lb, tb))
            nf = simplify_conditions(nf)
            f_expr = simplify_conditions(nf / n_total_expr)
        else:
            rs_expr = RS_FACTOR / n_total_expr ** sp.Rational(1, 3)
            if spinmode == "unpol":
                z_expr = sp.S.Zero
                xt_expr = sp.sqrt(gaa) / na ** sp.Rational(4, 3)
                xs0_expr = sp.sqrt(gaa / 4) / (na / 2) ** sp.Rational(4, 3)
                xs1_expr = xs0_expr
                u0_expr = (la / 2) / (na / 2) ** sp.Rational(5, 3)
                u1_expr = u0_expr
                t0_expr = (ta / 2) / (na / 2) ** sp.Rational(5, 3)
                t1_expr = t0_expr
            else:
                z_expr = (na - nb) / n_total_expr
                sigma_total = gaa + 2 * gab + gbb
                xt_expr = (sp.sqrt(sigma_total)
                           / n_total_expr ** sp.Rational(4, 3))
                xs0_expr = sp.sqrt(gaa) / na ** sp.Rational(4, 3)
                xs1_expr = sp.sqrt(gbb) / nb ** sp.Rational(4, 3)
                u0_expr = la / na ** sp.Rational(5, 3)
                u1_expr = lb / nb ** sp.Rational(5, 3)
                t0_expr = ta / na ** sp.Rational(5, 3)
                t1_expr = tb / nb ** sp.Rational(5, 3)
            f_expr = simplify_conditions(
                f_func(rs_expr, z_expr, xt_expr, xs0_expr, xs1_expr,
                       u0_expr, u1_expr, t0_expr, t1_expr))
            nf = simplify_conditions(n_total_expr * f_expr)
        groups = [rho_syms, sigma_syms, lapl_syms, tau_syms]
        nvars = tuple(len(g) for g in groups)

        for top_order in range(0, max_order + 1):
            order_name = ORDER_NAMES[top_order]
            order_lower = order_name.lower()

            outputs = []
            for o in range(0, top_order + 1):
                for field, oR, oS, oL, oT in MGGA_FIELDS[o]:
                    for k, idxs in enumerate(
                            _mgga_partials((oR, oS, oL, oT), nvars)):
                        expr = nf if o > 0 else f_expr
                        dv = []
                        for grp, gidx in zip(groups, idxs):
                            for i in gidx:
                                expr = sp.diff(expr, grp[i])
                                dv.append(grp[i].name)
                        outputs.append((_deriv_name(dv), field, k, o, expr))

            lines = [
                f"#ifndef XC_DONT_COMPILE_{order_name}",
                "GPU_DEVICE_FUNCTION static inline void",
                f"func_{order_lower}_{spinmode}(const xc_func_type *p, "
                "size_t ip, const double *rho, const double *sigma, "
                "const double *lapl, const double *tau, "
                "xc_mgga_out_params *out)",
                "{",
            ]
            if params_struct:
                lines += [
                    f"  {params_struct} *params;",
                    "",
                    "  assert(p->params != NULL);",
                    f"  params = ({params_struct} *)(p->params);",
                    "",
                ]
            for i, s in enumerate(rho_syms):
                lines.append(f"  const double {s.name} = rho[{i}];")
            for i, s in enumerate(sigma_syms):
                lines.append(f"  const double {s.name} = sigma[{i}];")
            for i, s in enumerate(lapl_syms):
                lines.append(f"  const double {s.name} = lapl[{i}];")
            for i, s in enumerate(tau_syms):
                lines.append(f"  const double {s.name} = tau[{i}];")
            lines.append("")
            lines += _emit_outputs(outputs, printer, kmap)
            lines.append("}")
            lines.append("#endif")
            lines.append("")
            bodies.append("\n".join(lines))
    return bodies


# Per-family configuration for the *_vxc emitter: the libxc kernel
# signature and the (field-name, per-group derivative-count) table at
# each derivative order. The group order is (rho, sigma, lapl, tau);
# only the leading rho count is consulted, to skip rho-free outputs.
_VXC_CONFIG = {
    "lda": dict(
        sig=("const xc_func_type *p, size_t ip, const double *rho, "
             "xc_lda_out_params *out"),
        fields={o: [(LDA_FIELDS[o][0], (o,))] for o in range(1, 5)},
    ),
    "gga": dict(
        sig=("const xc_func_type *p, size_t ip, const double *rho, "
             "const double *sigma, xc_gga_out_params *out"),
        fields={o: [(f, (oR, oS)) for f, oR, oS in GGA_FIELDS[o]]
                for o in range(1, 5)},
    ),
    "mgga": dict(
        sig=("const xc_func_type *p, size_t ip, const double *rho, "
             "const double *sigma, const double *lapl, const double *tau, "
             "xc_mgga_out_params *out"),
        fields={o: [(f, tuple(c)) for f, *c in MGGA_FIELDS[o]]
                for o in range(1, 5)},
    ),
}


def _emit_vxc(family, f_func, max_order, params_struct, printer, kmap,
              spin_scaled=False):
    """Generate C for a *_vxc functional, whose math file defines f(...)
    as the exchange-correlation potential itself, not the energy.

    Such functionals (model potentials like LB94, BJ06/TB09) have no
    energy density. The lowest output is the potential vrho; the higher
    ones -- v2rho2, v2rhosigma, ... -- are its derivatives, so a libxc
    output of derivative order K is the (K-1)-th derivative of f. The
    spin-down potential is f evaluated with the two spin channels
    exchanged.

    Outputs with no rho derivative (vsigma, vtau, ...) have no meaning
    for a potential-valued f and are skipped, mirroring maple2c's
    work_*_vxc. spin_scaled never applies here -- a model potential
    does not route through the spin-scaling wrappers -- and is accepted
    only for a uniform dispatch signature."""
    cfg = _VXC_CONFIG[family]
    # f is already a first-order quantity, so VXC is the lowest order;
    # clamp to the [VXC, LXC] range libxc's out-params can hold.
    top = min(max(max_order, 1), 4)
    bodies = []
    for spinmode in ("unpol", "pol"):
        unpol = spinmode == "unpol"
        na = sp.Symbol("na", positive=True)
        nb = sp.Symbol("nb", positive=True)
        rho_syms = [na] if unpol else [na, nb]
        n_tot = na if unpol else na + nb
        rs = RS_FACTOR / n_tot ** sp.Rational(1, 3)
        z = sp.S.Zero if unpol else (na - nb) / n_tot
        groups = [rho_syms]
        input_lines = [f"  const double {s.name} = rho[{i}];"
                       for i, s in enumerate(rho_syms)]

        if family == "lda":
            pot_up = f_func(rs, z)
            pot_dn = None if unpol else f_func(rs, -z)
        else:
            gaa = sp.Symbol("gaa", positive=True)
            gab = sp.Symbol("gab")
            gbb = sp.Symbol("gbb", positive=True)
            sigma_syms = [gaa] if unpol else [gaa, gab, gbb]
            groups.append(sigma_syms)
            input_lines += [f"  const double {s.name} = sigma[{i}];"
                            for i, s in enumerate(sigma_syms)]
            if unpol:
                xt = sp.sqrt(gaa) / na ** sp.Rational(4, 3)
                xs0 = sp.sqrt(gaa / 4) / (na / 2) ** sp.Rational(4, 3)
                xs1 = xs0
            else:
                xt = (sp.sqrt(gaa + 2 * gab + gbb)
                      / n_tot ** sp.Rational(4, 3))
                xs0 = sp.sqrt(gaa) / na ** sp.Rational(4, 3)
                xs1 = sp.sqrt(gbb) / nb ** sp.Rational(4, 3)

            if family == "gga":
                pot_up = f_func(rs, z, xt, xs0, xs1)
                pot_dn = None if unpol else f_func(rs, -z, xt, xs1, xs0)
            else:  # mgga
                la = sp.Symbol("la")
                lb = sp.Symbol("lb")
                ta = sp.Symbol("ta", positive=True)
                tb = sp.Symbol("tb", positive=True)
                lapl_syms = [la] if unpol else [la, lb]
                tau_syms = [ta] if unpol else [ta, tb]
                groups += [lapl_syms, tau_syms]
                input_lines += [f"  const double {s.name} = lapl[{i}];"
                                for i, s in enumerate(lapl_syms)]
                input_lines += [f"  const double {s.name} = tau[{i}];"
                                for i, s in enumerate(tau_syms)]
                if unpol:
                    u0 = (la / 2) / (na / 2) ** sp.Rational(5, 3)
                    t0 = (ta / 2) / (na / 2) ** sp.Rational(5, 3)
                    u1, t1 = u0, t0
                else:
                    u0 = la / na ** sp.Rational(5, 3)
                    u1 = lb / nb ** sp.Rational(5, 3)
                    t0 = ta / na ** sp.Rational(5, 3)
                    t1 = tb / nb ** sp.Rational(5, 3)
                pot_up = f_func(rs, z, xt, xs0, xs1, u0, u1, t0, t1)
                pot_dn = (None if unpol else
                          f_func(rs, -z, xt, xs1, xs0, u1, u0, t1, t0))

        pot_up = simplify_conditions(pot_up)
        if pot_dn is not None:
            pot_dn = simplify_conditions(pot_dn)
        nvars = tuple(len(g) for g in groups)

        for top_order in range(1, top + 1):
            order_name = ORDER_NAMES[top_order]

            outputs = []
            for o in range(1, top_order + 1):
                for field, counts in cfg["fields"][o]:
                    if counts[0] < 1:      # rho-free output: no vxc form
                        continue
                    for k, idxs in enumerate(
                            _mixed_partials(counts, nvars)):
                        ridx = idxs[0]
                        # Spend one rho derivative to descend onto the
                        # potential; its spin channel selects vrho_0/1.
                        expr = pot_up if ridx[0] == 0 else pot_dn
                        rest = (ridx[1:],) + idxs[1:]
                        for grp, gidx in zip(groups, rest):
                            for i in gidx:
                                expr = sp.diff(expr, grp[i])
                        outputs.append((f"{field}_{k}", field, k, o, expr))

            lines = [
                f"#ifndef XC_DONT_COMPILE_{order_name}",
                "GPU_DEVICE_FUNCTION static inline void",
                f"func_{order_name.lower()}_{spinmode}({cfg['sig']})",
                "{",
            ]
            if params_struct:
                lines += [
                    f"  {params_struct} *params;",
                    "",
                    "  assert(p->params != NULL);",
                    f"  params = ({params_struct} *)(p->params);",
                    "",
                ]
            lines += input_lines
            lines.append("")
            lines += _emit_outputs(outputs, printer, kmap)
            lines.append("}")
            lines.append("#endif")
            lines.append("")
            bodies.append("\n".join(lines))
    return bodies


_FAMILY_DISPATCH = {
    "lda_exc": _emit_lda,
    "gga_exc": _emit_gga,
    "mgga_exc": _emit_mgga,
    "lda_vxc": partial(_emit_vxc, "lda"),
    "gga_vxc": partial(_emit_vxc, "gga"),
    "mgga_vxc": partial(_emit_vxc, "mgga"),
}


# Spin-scaling wrappers (mirrors maple/util.mpl). A functional routing
# through one of these is exchange or kinetic energy and obeys exact
# spin scaling, so the spin-density evaluation path applies. The
# non-separable *_nsp wrappers genuinely depend on the total density
# and are excluded by the \b word boundaries.
_SPIN_SCALED_WRAPPERS = ("lda_x_spin", "lda_k_spin", "gga_exchange",
                         "gga_kinetic", "mgga_exchange", "mgga_kinetic")


def _is_spin_scaled(mod):
    """True if the functional's math file references a spin-scaling
    wrapper, i.e. it is a spin-scaled exchange / kinetic functional."""
    src_path = getattr(mod, "__file__", None)
    try:
        if src_path and os.path.isfile(src_path):
            with open(src_path) as fh:
                src = fh.read()
        else:
            src = inspect.getsource(mod)
    except (OSError, TypeError):
        return False
    return any(re.search(r'\b' + w + r'\b', src)
               for w in _SPIN_SCALED_WRAPPERS)


class _ParamPrefixPrinter(HelperCPrinter):
    """Printer that auto-maps `params_a_NAME` symbols to `params->NAME`."""

    def _print_Symbol(self, expr):
        if expr.name in self.symbol_map:
            return self.symbol_map[expr.name]
        if expr.name.startswith("params_a_"):
            return "params->" + expr.name[len("params_a_"):]
        # consolidated helper-call slot: _hc<call>_<slot> -> _hc<call>[<slot>]
        m = re.match(r"_hc(\d+)_(\d+)$", expr.name)
        if m:
            return f"_hc{m.group(1)}[{m.group(2)}]"
        return expr.name


def compile_module(mod, output_path, max_order=1, spin_density=True):
    """Generate C code from a math module and write it to output_path.

    max_order is the highest derivative order generated -- 0 is exc, 1
    adds vxc, and 2/3/4 add fxc/kxc/lxc. It defaults to 1 (first
    derivatives): the higher orders are far more expensive to generate.

    Exchange and kinetic-energy functionals obey exact spin scaling, so
    each spin channel is evaluated independently from its own same-spin
    density. Set spin_density=False to force the legacy (rs, zeta) path."""
    type_str = mod.TYPE
    params_struct = getattr(mod, "PARAMS_STRUCT", None)
    spin_scaled = spin_density and _is_spin_scaled(mod)

    # Per-functional helpers. Resolve every helper now that the module
    # and all its $includes have finished loading, so each name in a
    # helper body binds to its final (possibly overridden) definition.
    for obj in list(vars(mod).values()):
        if getattr(obj, "_is_helper_proxy", False):
            obj._resolve()
    # Collect the resolved helpers from the module namespace, in order.
    per_functional_helpers = []
    for name, obj in list(vars(mod).items()):
        if not getattr(obj, "_is_helper_proxy", False):
            continue
        h = obj._helper
        if h is None:                  # resolved to an inlined fallback
            continue
        if getattr(h, "_needs_params", False) and params_struct:
            h.params_struct = params_struct
        per_functional_helpers.append(h)

    printer = _ParamPrefixPrinter()

    # Highest derivative order each helper must be emitted to (a helper
    # nested inside another can be needed beyond the generation order).
    kmap = _helper_order_map(_LIBRARY_HELPERS + per_functional_helpers,
                             max_order)

    if type_str not in _FAMILY_DISPATCH:
        raise NotImplementedError(f"Unsupported TYPE: {type_str}")
    bodies = _FAMILY_DISPATCH[type_str](mod.f, max_order, params_struct,
                                        printer, kmap, spin_scaled)

    family = type_str          # the python/<family>/ dir matches TYPE
    name = mod.__name__.split(".")[-1]

    out = []
    out.append("/*")
    out.append(f"  Generated from python/{family}/{name}.py via")
    out.append(f"  python/libxc_codegen.py. Do not edit -- regenerate via")
    out.append(f"  scripts/sympy2c/compile.py {name}")
    out.append("*/")
    out.append("")
    # A *_vxc functional defines the potential directly: it has no
    # energy (EXC) output, and its potential is already a first-order
    # quantity, so the generated orders run VXC..LXC rather than
    # EXC..LXC.
    if type_str.endswith("_vxc"):
        mc_order = min(max(max_order, 1), 4)
        have_flags = " | ".join(f"XC_FLAGS_I_HAVE_{o}"
                                for o in ORDER_NAMES[1:])
    else:
        mc_order = max_order
        have_flags = HAVE_FLAGS
    out.append(f"#define maple2c_order {mc_order}")
    out.append(f"#define MAPLE2C_FLAGS ({have_flags})")
    out.append("")
    out.append("/* ---- helpers ---- */")
    out.append("")
    for h in _LIBRARY_HELPERS:
        out.append(_emit_helper_c(h, printer, kmap))
    for h in per_functional_helpers:
        out.append(_emit_helper_c(h, printer, kmap))
    out.append("/* ---- top-level dispatch ---- */")
    out.append("")
    out.extend(bodies)

    c_text = "\n".join(out)

    # `replace:` headers are post-process text substitutions on the
    # generated C (mirroring maple2c). They rename a function to its
    # libxc C name -- which may also inject fixed leading arguments,
    # e.g. fd_int0( -> xc_integrate(func0, &(params->beta), 0.0, .
    for pattern, replacement in getattr(mod, "REPLACE", []):
        c_text = re.sub(pattern, replacement, c_text)

    with open(output_path, "w") as fh:
        fh.write(c_text)


__all__ = [
    "my_piecewise3", "my_piecewise5",
    "X2S", "XT2S", "X2S_2D", "X_FACTOR_C", "X_FACTOR_2D_C",
    "LDA_X_FACTOR", "K_FACTOR_C", "M_C",
    "RS_FACTOR", "DIMENSIONS", "pi", "DBL_EPSILON", "DBL_MIN",
    "MU_GE", "MU_PBE", "KAPPA_PBE",
    "p_a_zeta_threshold", "p_a_dens_threshold",
    "r_ws", "n_total", "n_spin", "sigma_spin", "screen_dens",
    "screen_dens_zeta",
    "z_thr", "lda_x_spin", "lda_k_spin", "opz_pow_n",
    "m_min", "m_max", "m_abs", "m_recexp",
    "t_total", "u_total", "t_vw",
    "f_zeta", "f_zeta_2d", "mphi", "tt", "beta_Hu_Langreth",
    "gga_exchange", "gga_exchange_nsp", "gga_kinetic",
    "mgga_exchange", "mgga_exchange_nsp", "mgga_kinetic",
    "lda_stoll_par", "lda_stoll_perp", "gga_stoll_par",
    "Fermi_D", "Fermi_D_corrected",
    "b88_R_F", "b88_zss", "b88_zab",
    "b94_R_F", "b94_zss", "b94_zab",
    "mgga_w", "mgga_series_w", "kF", "nu", "p_a_cam_omega",
    "p_a_cam_alpha", "p_a_cam_beta", "params",
    "param_array", "maple_list",
    "infinity", "Symbol", "Function", "polynom", "csgn",
    "xc_E1_scaled", "xc_erfcx", "BesselI", "BesselK", "zeta", "evalf",
    "Eq", "Ne", "And", "Or", "Not",
    "Integer", "Float", "Rational",
    "maple_taylor", "maple_series", "convert", "diff", "maple_eval",
    "enforce_smooth_lr",
    "exp", "log", "sqrt", "sin", "cos", "tan", "atan",
    "sinh", "cosh", "tanh", "asinh", "acosh", "atanh", "atan2", "erf", "erfc", "LambertW", "legendre",
    "chebyshevt", "chebyshevu", "simplify",
    "sech", "csch", "coth", "acsch", "asech", "acoth",
    "helper", "param", "include", "define", "defined",
    "compile_module",
]

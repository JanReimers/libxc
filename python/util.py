"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""


from libxc_codegen import *  # noqa: F401, F403

params_a_Fermi_D_cnst = param_default("Fermi_D_cnst")

m_one_minus_recexp = Symbol("m_one_minus_recexp")
m_recexp = Symbol("m_recexp")
my_dilog = Symbol("my_dilog")
xc_E1_scaled = Symbol("xc_E1_scaled")
xc_asinh = Symbol("xc_asinh")
xc_atanh = Symbol("xc_atanh")
xc_erfcx = Symbol("xc_erfcx")
xc_expm1 = Symbol("xc_expm1")
xc_log1p = Symbol("xc_log1p")
xc_x_minus_log1p = Symbol("xc_x_minus_log1p")

# Minimum and maximum functions that I can differentiate

# Teach maple to differentiate piecewise functions

class my_piecewise3(Function):
    def fdiff(self, argindex=1):
        c, x1, x2 = self.args
        if argindex == 2:
            return my_piecewise3(c, Integer(1), diff(x2, x))
        return 0

@helper
def m_min(x1, x2):
    return my_piecewise3(x1 > x2, x2, x1)

@helper
def m_max(x1, x2):
    return my_piecewise3(x1 > x2, x1, x2)

@helper
def m_abs(x):
    return my_piecewise3(x >= Integer(0), x, -x)

class my_piecewise5(Function):
    def fdiff(self, argindex=1):
        c1, x1, c2, x2, x3 = self.args
        if argindex == 2:
            return my_piecewise5(c1, Integer(1), c2, diff(x2, x), diff(x3,x))
        return 0

# This is the derivative of xc_E1_scaled = -exp(x)*Ei(-x) = exp(x)E1(x)

class xc_E1_scaled(Function):
    def fdiff(self, argindex=1):
        y, = self.args
        if argindex == 1:
            return (xc_E1_scaled(y) - Integer(1)/y) * Integer(1)
        return 0

# The derivative of xc_erfcx = exp(x^2)*erfc(x) = 2*x*xc_erfcx(x) - 2/sqrt(Pi)

class xc_erfcx(Function):
    def fdiff(self, argindex=1):
        y, = self.args
        if argindex == 1:
            return (Integer(2)*y*xc_erfcx(y) - Integer(2)/sqrt(pi)) * Integer(1)
        return 0

# Precision-preserving variants of exp/log/asinh/atanh near their

# fixed points, mapped on the C side to the libm expm1/log1p/asinh/

# atanh.  Maple's `arcsinh` / `arctanh` expand to log(x + sqrt(x^2+1))

# / (1/2)*log((1+x)/(1-x)) at codegen time, which reintroduces a

# log(close-to-1) cancellation at small x -- use the xc_* wrappers

# in the .mpl sources instead so the emitted C calls libm directly.

#   xc_expm1(y) := exp(y) - 1                d/dx = (xc_expm1(y) + 1) * dy/dx

#   xc_log1p(y) := log(1 + y)                d/dx = dy/dx / (1 + y)

#   xc_asinh(y) := log(y + sqrt(y^2 + 1))    d/dx = dy/dx / sqrt(1 + y^2)

#   xc_atanh(y) := (1/2)*log((1+y)/(1-y))    d/dx = dy/dx / ((1+y)*(1-y))

# (the denominator is kept factored as (1+y)*(1-y) so the floor near

#  |y| -> 1 is computed as a product of two cancellation-free factors,

#  not as 1 - y^2 which would itself cancel.)

# xc_x_minus_log1p(y) := y - log(1 + y); no libm equivalent, custom

# implementation in src/util.c with Taylor branch for small |y|.

#   d/dx [y - log(1+y)] = (1 - 1/(1+y)) * dy/dx = y/(1+y) * dy/dx

class xc_expm1(Function):
    def fdiff(self, argindex=1):
        y, = self.args
        if argindex == 1:
            return (xc_expm1(y) + Integer(1)) * Integer(1)
        return 0

class xc_log1p(Function):
    def fdiff(self, argindex=1):
        y, = self.args
        if argindex == 1:
            return Integer(1) / (Integer(1) + y)
        return 0

class xc_asinh(Function):
    def fdiff(self, argindex=1):
        y, = self.args
        if argindex == 1:
            return Integer(1) / sqrt(Integer(1) + y**Integer(2))
        return 0

class xc_atanh(Function):
    def fdiff(self, argindex=1):
        y, = self.args
        if argindex == 1:
            return Integer(1) / ((Integer(1) + y) * (Integer(1) - y))
        return 0

class xc_x_minus_log1p(Function):
    def fdiff(self, argindex=1):
        y, = self.args
        if argindex == 1:
            return y / (Integer(1) + y) * Integer(1)
        return 0

# Maple's taylor()/series() have no series knowledge of the inert

# wrappers above (they only carry diff rules), so expanding an

# expression that contains them -- especially around a removable

# singularity -- fails with "does not have a taylor expansion".

# to_elementary() substitutes each wrapper by its Maple-native

# equivalent for use *inside* a taylor/series call: the expansion is

# purely symbolic there, so the numerical-stability reason for the

# wrappers does not apply, and the resulting polynomial is exact.

# The function exp(-1/x) is used in some functionals but it is ill-behaved for x -> 0

@helper
def m_recexp(x):
    return my_piecewise3(x <= -Integer(1)/log(XC_EPSILON), Integer(0), exp(-Integer(1)/m_max(-Integer(1)/log(XC_EPSILON),x)))

# 1 - exp(-1/x), the complement of m_recexp.  This is the numerically

# stable way to write factors of the form g = 1 - exp(-b/sqrt(s))

# (SCAN-type non-uniform-scaling / iso-orbital corrections, e.g. COACH

# exchange NUSC and LAK exchange): it combines BOTH safeguards that the

# two naive forms each only get half of --

#   * the guard at x -> 0 (small argument): the piecewise returns the

#     constant 1, so the x -> 0 limit (g -> 1) carries no 0*inf = NaN

#     into the derivatives, exactly like m_recexp's 0 branch;

#   * the expm1 at x -> infinity (large argument): -xc_expm1(-1/x) keeps

#     the small-g limit (1 - exp(-small)) cancellation-free, which the

#     plain `1 - m_recexp(x)` subtraction loses.

# Prefer this over `1 - m_recexp(x)` wherever the g (not the 1 - g) form

# is needed.

@helper
def m_one_minus_recexp(x):
    return my_piecewise3(x <= -Integer(1)/log(XC_EPSILON), Integer(1), -xc_expm1(-Integer(1)/m_max(-Integer(1)/log(XC_EPSILON),x)))

@helper
def to_elementary(expr):
    return maple_eval(expr, xc_expm1, (lambda q: exp(q) - Integer(1)), xc_log1p, (lambda q: log(Integer(1) + q)), xc_asinh, (lambda q: asinh(q)), xc_atanh, (lambda q: atanh(q)), xc_x_minus_log1p, (lambda q: q - log(Integer(1) + q)), my_dilog, (lambda q: polylog(Integer(2), q)), m_recexp, (lambda q: exp(-Integer(1)/q)), m_one_minus_recexp, (lambda q: Integer(1) - exp(-Integer(1)/q)), xc_erfcx, (lambda q: exp(q**Integer(2))*erfc(q)), xc_E1_scaled, (lambda q: exp(q)*Ei(Integer(1), q)))

# a series of useful definitions

M_C = Float('137.0359996287515')

# speed of light

X2S = Integer(1)/(Integer(2)*(Integer(6)*pi**Integer(2))**(Integer(1)/Integer(3)))

XT2S = Integer(1)/(Integer(2)*(Integer(3)*pi**Integer(2))**(Integer(1)/Integer(3)))

# total density gradient to s

X2S_2D = Integer(1)/(Integer(2)*(Integer(4)*pi)**(Integer(1)/Integer(2)))

X_FACTOR_C = Integer(3)/Integer(8)*(Integer(3)/pi)**(Integer(1)/Integer(3))*Integer(4)**(Integer(2)/Integer(3))

X_FACTOR_2D_C = Integer(8)/(Integer(3)*sqrt(pi))

K_FACTOR_C = Integer(3)/Integer(10)*(Integer(6)*pi**Integer(2))**(Integer(2)/Integer(3))

MU_GE = Integer(10)/Integer(81)

MU_PBE = Float('0.06672455060314922')*(pi**Integer(2))/Integer(3)

KAPPA_PBE = Float('0.8040')

# generic conversion functions

if defined('xc_dimensions_1d'):
  DIMENSIONS = Integer(1)
  RS_FACTOR = Integer(1)/Integer(2)
elif defined('xc_dimensions_2d'):
  DIMENSIONS = Integer(2)
  RS_FACTOR = Integer(1)/sqrt(pi)
  LDA_X_FACTOR = -X_FACTOR_2D_C
else:
  DIMENSIONS = Integer(3)
  RS_FACTOR = (Integer(3)/(Integer(4)*pi))**(Integer(1)/Integer(3))
  LDA_X_FACTOR = -X_FACTOR_C

@helper
def r_ws(n):
    return RS_FACTOR/n**(Integer(1)/DIMENSIONS)

@helper
def n_total(rs):
    return (RS_FACTOR/rs)**DIMENSIONS

@helper
def n_spin(rs, z):
    return simplify((Integer(1) + z)*n_total(rs)/Integer(2))

@helper
def sigma_spin(rs, z, xs):
    return simplify(xs**Integer(2)*n_spin(rs, z)**(Integer(8)/Integer(3)))

# total reduced kinetic energy, tau_total/rho_total^(5/3), assembled from

# the per-spin reduced values ts0, ts1 via the spin-scaling

# ((1 +- z)/2)^(5/3) = rho_s/rho_total to the 5/3.  That factor is

# non-analytic at full polarization: its second z-derivative diverges like

# (1 +- z)^(-1/3) as z -> -+1, so d^2/drho^2 of any functional built on

# t_total blows up to inf and the codegen's products give 0*inf = NaN at an

# empty spin channel.  Route the powers through opz_pow_n, which clamps

# 1 +- z away from 0 (value-identical above p_a_zeta_threshold, finite

# derivatives below it) -- this fixes the shared one-spin-zero v2rho2 NaN

# across the meta-GGA correlations.

# useful formulas that enter several functionals follow

# von Weizsäcker term

# Screening for extreme values of zeta

@helper
def z_thr(z):
    return (
        my_piecewise5(
        Integer(1) + z <= p_a_zeta_threshold, p_a_zeta_threshold - Integer(1),
        Integer(1) - z <= p_a_zeta_threshold, Integer(1) - p_a_zeta_threshold,
        z)
    )

@helper
def opz_pow_n(z, n):
    return my_piecewise3(Integer(1) + z <= p_a_zeta_threshold, (p_a_zeta_threshold)**n, (Integer(1) + z)**n)

@helper
def t_total(z, ts0, ts1):
    return (ts0*opz_pow_n(z, Integer(5)/Integer(3)) + ts1*opz_pow_n(-z, Integer(5)/Integer(3)))/Integer(2)**(Integer(5)/Integer(3))

@helper
def u_total(z, us0, us1):
    return t_total(z, us0, us1)

@helper
def t_vw(z, xt, us0, us1):
    return (xt**Integer(2) - u_total(z, us0, us1))/Integer(8)

# 1 - z^n for a positive integer n, written in cancellation-free form

# via the cyclotomic / geometric-series identity

#   1 - z^n = (1 - z) * (1 + z + z^2 + ... + z^(n-1))

# and for even n the stronger factorisation

#   1 - z^(2m) = (1 - z)(1 + z) * (1 + z^2 + z^4 + ... + z^(2m-2)).

# The point of this helper is the even-n case: with z in [-1, 1] both

# (1 - z) and (1 + z) can be small (at z = +1 and z = -1 respectively),

# and only the (1 - z)(1 + z) decomposition keeps both boundaries

# cancellation-free. The odd-n branch is provided for completeness;

# there 1 - z^n at z = -1 equals 2 (no cancellation), so only z = +1

# is rescued by the (1 - z) factor.

# Maple evaluates the `add` at parse time, so the emitted C is the

# fully spelled-out polynomial -- no runtime loop.

# one_minus_z_pow_n provided natively by libxc_codegen

# (1 + z)^n - 1 via expm1(n*log1p(z)), cancellation-free near z = 0.  The

# m_max clamps the log1p argument at the piecewise boundary: it only acts

# where the constant branch is already selected (value unchanged), but

# stops maple2c's CSE from hoisting the unselected log1p(-1) = -inf and

# 1/(1+z) = inf (at full polarization z -> -1) into the derivatives -- the

# shared meta-GGA full-polarization v2rho2 NaN via the PW92 f_zeta.

@helper
def opz_pow_n_m1(z, n):
    return my_piecewise3(Integer(1) + z <= p_a_zeta_threshold, (p_a_zeta_threshold)**n - Integer(1), xc_expm1(n*xc_log1p(m_max(z, p_a_zeta_threshold - Integer(1)))))

# See Eq. (9) of Perdew1992_13244. Written as the sum of two

# (1 +- z)^n - 1 contributions so f_zeta(0) = 0 is exact in

# floating point (no cancellation against the `- 2`).

# KEEP IN SYNC: f_zeta and one_minus_f_zeta.  f_zeta hits 1 at

# z = +- 1, so the direct 1 - f_zeta form is the 1 - close-to-1

# cancellation at full spin polarization.  Algebraic identity:

#   (1 + z)^a = 2^a * (1 + opz_pow_n_m1((z-1)/2, a))

#   (1 - z)^a = 2^a * (1 + opz_pow_n_m1((-z-1)/2, a))

# so

#   1 - f_zeta(z)

#     = (2^(4/3) - (1+z)^(4/3) - (1-z)^(4/3)) / (2^(4/3) - 2)

#     = -2^(4/3) * (1 + opz_pow_n_m1((z-1)/2, 4/3)

#                     + opz_pow_n_m1((-z-1)/2, 4/3))

#       / (2^(4/3) - 2).

# The halved-argument opz_pow_n_m1 helpers stay precise as their

# arguments approach 0 (corresponding to z = +- 1), eliminating

# the cancellation.

@helper
def f_zeta(z):
    return (opz_pow_n_m1(z,Integer(4)/Integer(3)) + opz_pow_n_m1(-z,Integer(4)/Integer(3)))/(Integer(2)**(Integer(4)/Integer(3)) - Integer(2))

@helper
def one_minus_f_zeta(z):
    return (
        -Integer(2)**(Integer(4)/Integer(3))
        * (Integer(1) + opz_pow_n_m1((z-Integer(1))/Integer(2), Integer(4)/Integer(3)) + opz_pow_n_m1((-z-Integer(1))/Integer(2), Integer(4)/Integer(3)))
        /(Integer(2)**(Integer(4)/Integer(3)) - Integer(2))
    )

# f_zeta_2d and mphi are derived from their cancellation-free `_m1`

# primitives. Any future derived functional that wants to override the

# spin-scaling function MUST override the `_m1` form -- redefining

# only f_zeta_2d / mphi leaves the `_m1` companion stale, which would

# silently break any consumer reaching for `_m1` (e.g. lda_c_2d_amgb's

# ex6 expansion uses f_zeta_2d_m1 directly to avoid the

# 1 + small - 1 cancellation around z = 0).

@helper
def f_zeta_2d_m1(z):
    return (opz_pow_n_m1(z,Integer(3)/Integer(2)) + opz_pow_n_m1(-z,Integer(3)/Integer(2)))/Integer(2)

@helper
def f_zeta_2d(z):
    return Integer(1) + f_zeta_2d_m1(z)

@helper
def mphi_m1(z):
    return (opz_pow_n_m1(z,Integer(2)/Integer(3)) + opz_pow_n_m1(-z,Integer(2)/Integer(3)))/Integer(2)

@helper
def mphi(z):
    return Integer(1) + mphi_m1(z)

@helper
def tt(rs, z, xt):
    return xt/(Integer(4)*Integer(2)**(Integer(1)/Integer(3))*mphi(z)*sqrt(rs))

# in the paper it is beta_a = 0.066725

@helper
def beta_Hu_Langreth(rs):
    return Float('0.066724550603149220')*(Integer(1) + Float('0.1')*rs)/(Integer(1) + Float('0.1778')*rs)

# Generate exchange and kinetic functionals from the expression for the

# enhancement factor

@helper
def lda_x_spin(rs, z):
    return simplify(LDA_X_FACTOR*opz_pow_n(z,Integer(1) + Integer(1)/DIMENSIONS)*Integer(2)**(-Integer(1)-Integer(1)/DIMENSIONS)*(RS_FACTOR/rs))

@helper
def lda_k_spin(rs, z):
    return simplify(K_FACTOR_C*opz_pow_n(z,Integer(5)/Integer(3))*Integer(2)**(-Integer(5)/Integer(3))*(RS_FACTOR/rs)**Integer(2))

# Separable LDA exchange (both screened channels). No enhancement -- LDA has no

# reduced gradient -- so unlike gga/mgga_exchange it takes no func.

# Screen out small densities as well as the zero component from fully spin polarized densities due to terms of the form (1+z)^{-n}

@helper
def screen_dens(rs, z):
    return (n_spin(rs,  z) <= p_a_dens_threshold)

@helper
def lda_exchange(rs, z):
    return (
        + my_piecewise3(screen_dens(rs,  z), Integer(0), lda_x_spin(rs,  z))
        + my_piecewise3(screen_dens(rs, -z), Integer(0), lda_x_spin(rs, -z))
    )

# For most functionals zeta screening occurs inside the funcitonal,

#  but for B88 and B94 correlation need to screen out also outside

@helper
def screen_dens_zeta(rs, z):
    return screen_dens(rs, z) or (Integer(1) + z <= p_a_zeta_threshold)

# non-separable GGA exchange

@helper
def gga_exchange_nsp(func, rs, z, xs0, xs1):
    return (
        + my_piecewise3(screen_dens(rs,  z), Integer(0), lda_x_spin(rs, z_thr( z))*func(rs, z_thr( z), xs0))
        + my_piecewise3(screen_dens(rs, -z), Integer(0), lda_x_spin(rs, z_thr(-z))*func(rs, z_thr(-z), xs1))
    )

# GGA exchange

@helper
def gga_exchange(func, rs, z, xs0, xs1):
    return (
        + my_piecewise3(screen_dens(rs,  z), Integer(0), lda_x_spin(rs, z_thr( z))*func(xs0))
        + my_piecewise3(screen_dens(rs, -z), Integer(0), lda_x_spin(rs, z_thr(-z))*func(xs1))
    )

# GGA kinetic energy

@helper
def gga_kinetic(func, rs, z, xs0, xs1):
    return (
        + my_piecewise3(screen_dens(rs,  z), Integer(0), lda_k_spin(rs, z_thr( z))*func(xs0))
        + my_piecewise3(screen_dens(rs, -z), Integer(0), lda_k_spin(rs, z_thr(-z))*func(xs1))
    )

# non-separable meta-GGA exchange

@helper
def mgga_exchange_nsp(func, rs, z, xs0, xs1, u0, u1, t0, t1):
    return (
        + my_piecewise3(screen_dens(rs,  z), Integer(0), lda_x_spin(rs, z_thr( z))*func(rs, z_thr( z), xs0, u0, t0))
        + my_piecewise3(screen_dens(rs, -z), Integer(0), lda_x_spin(rs, z_thr(-z))*func(rs, z_thr(-z), xs1, u1, t1))
    )

# meta-GGA exchange

@helper
def mgga_exchange(func, rs, z, xs0, xs1, u0, u1, t0, t1):
    return (
        + my_piecewise3(screen_dens(rs,  z), Integer(0), lda_x_spin(rs, z_thr( z))*func(xs0, u0, t0))
        + my_piecewise3(screen_dens(rs, -z), Integer(0), lda_x_spin(rs, z_thr(-z))*func(xs1, u1, t1))
    )

# meta-GGA kinetic energy

@helper
def mgga_kinetic(func, rs, z, xs0, xs1, u0, u1):
    return (
        + my_piecewise3(screen_dens(rs,  z), Integer(0), lda_k_spin(rs, z_thr( z))*func(xs0, u0))
        + my_piecewise3(screen_dens(rs, -z), Integer(0), lda_k_spin(rs, z_thr(-z))*func(xs1, u1))
    )

# Range-separated (erf-attenuated) exchange.  The per-channel short-range LDA

# base lda_x_erf_spin(rs, z) is opz_pow_n-safe at full polarization, so unlike

# the hand-rolled (1+-z)/2 * lda_x_erf_spin(rs*(2/(1-+z))^(1/3), 1) form it has

# no spurious 1/(1-+z) pole.  Requires lda_x_erf.mpl to be included.

@helper
def gga_exchange_erf(func, rs, z, xs0, xs1):
    return (
        + my_piecewise3(screen_dens(rs,  z), Integer(0), lda_x_erf_spin(rs, z_thr( z))*func(xs0))
        + my_piecewise3(screen_dens(rs, -z), Integer(0), lda_x_erf_spin(rs, z_thr(-z))*func(xs1))
    )

@helper
def mgga_exchange_erf(func, rs, z, xs0, xs1, u0, u1, t0, t1):
    return (
        + my_piecewise3(screen_dens(rs,  z), Integer(0), lda_x_erf_spin(rs, z_thr( z))*func(xs0, u0, t0))
        + my_piecewise3(screen_dens(rs, -z), Integer(0), lda_x_erf_spin(rs, z_thr(-z))*func(xs1, u1, t1))
    )

# This is the Stoll decomposition in our language

@helper
def lda_stoll_par(lda_func, rs, z):
    return my_piecewise3(screen_dens_zeta(rs,  z), Integer(0), opz_pow_n(z, Integer(1))/Integer(2) * lda_func(rs*Integer(2)**(Integer(1)/Integer(3))*opz_pow_n(z, -Integer(1)/Integer(3)), Integer(1)))

@helper
def lda_stoll_perp(lda_func, rs, z):
    return (
        + lda_func(rs, z)
        - lda_stoll_par(lda_func, rs,  z)
        - lda_stoll_par(lda_func, rs, -z)
    )

@helper
def gga_stoll_par(gga_func, rs, z, xs, spin):
    return (
        my_piecewise3(screen_dens_zeta(rs, z), Integer(0),
        gga_func(rs*Integer(2)**(Integer(1)/Integer(3))*opz_pow_n(z,-Integer(1)/Integer(3)), spin, xs, xs*(Integer(1) + spin)/Integer(2), xs*(Integer(1) - spin)/Integer(2)) * opz_pow_n(z,Integer(1))/Integer(2))
    )

# Curvature of the Fermi hole (without the current term).

# Single-fraction form is cancellation-free at the iso-orbital limit

# xs^2/(8*ts) -> 1 where the direct 1 - close-to-1 cancels.

@helper
def Fermi_D(xs, ts):
    return (Integer(8)*ts - xs**Integer(2))/(Integer(8)*ts)

# correction to Fermi_D similar to the one found in

#  JCP 127, 214103 (2007); doi: https://doi.org/10.1063/1.2800011

@helper
def Fermi_D_corrected(xs, ts):
    return Fermi_D(xs, ts) * (-xc_expm1(-Integer(4)*ts**Integer(2)/params_a_Fermi_D_cnst**Integer(2)))

# Becke function used in several correlation functionals

@helper
def b88_R_F(f_x, rs, z, xs):
    return Integer(1)/(Integer(2)*X_FACTOR_C*n_spin(rs, z)**(Integer(1)/Integer(3))*f_x(xs))

@helper
def b88_zss(css, f_x, rs, z, xs):
    return Integer(2)*css*b88_R_F(f_x, rs, z, xs)

@helper
def b88_zab(cab, f_x, rs, z, xs0, xs1):
    return (
        cab*(
        + my_piecewise3(screen_dens(rs,  z), Integer(0), b88_R_F(f_x, rs, z_thr( z), xs0))
        + my_piecewise3(screen_dens(rs, -z), Integer(0), b88_R_F(f_x, rs, z_thr(-z), xs1))
        )
    )

# The meta-GGA version

@helper
def b94_R_F(f_x, rs, z, xs, us, ts):
    return Integer(1)/(Integer(2)*X_FACTOR_C*n_spin(rs, z)**(Integer(1)/Integer(3))*f_x(xs,us,ts))

@helper
def b94_zss(css, f_x, rs, z, xs, us, ts):
    return Integer(2)*css*b94_R_F(f_x, rs, z, xs, us, ts)

@helper
def b94_zab(cab, f_x, rs, z, xs0, xs1, us0, us1, ts0, ts1):
    return (
        cab*(
        + my_piecewise3(screen_dens(rs,  z), Integer(0), b94_R_F(f_x, rs, z_thr( z), xs0, us0, ts0))
        + my_piecewise3(screen_dens(rs, -z), Integer(0), b94_R_F(f_x, rs, z_thr(-z), xs1, us1, ts1))
        )
    )

# Power series often used in mggas

@helper
def mgga_w(t):
    return (K_FACTOR_C - t)/(K_FACTOR_C + t)

# shared reduced density gradient s = X2S x, its square p = s^2,

# and reduced Laplacian q = X2S^2 u

@helper
def gga_s(x):
    return X2S*x

@helper
def gga_s_total(xt):
    return XT2S*xt

@helper
def mgga_p(x):
    return gga_s(x)**Integer(2)

@helper
def mgga_q(u):
    return X2S**Integer(2)*u

@helper
def mgga_series_w(a, n, t):
    return sum((a[i]*mgga_w(t)**(i-Integer(1))) for i in range(Integer(1), (n) + Integer(1)))

# Used in screened functionals

@helper
def kF(rs, z):
    return (Integer(3)*pi**Integer(2))**(Integer(1)/Integer(3)) * opz_pow_n(z,Integer(1)/Integer(3)) * RS_FACTOR/rs

@helper
def nu(rs, z):
    return p_a_cam_omega/kF(rs, z)

# Precision-relative floor for a vanishing reduced quantity that then

# feeds a log / division / sqrt (so it must stay strictly positive, with

# enough digits left after any cancellation, yet large enough that its

# inverse powers in up to 4th derivatives do not overflow).  This

# replaces hard-coded ~1e-10 floors, which silently assume double

# precision and would not scale to higher precision (task #31):

# XC_EPSILON^(2/3) is ~3.7e-11 in double and shrinks with the working

# precision.  (1/floor^5 ~ 1e52 << DBL_MAX, so safe through 4th order.)

xc_reduced_floor = XC_EPSILON**(Integer(2)/Integer(3))

# meta-GGA iso-orbital indicator alpha = (tau - tau_W)/tau_unif, in

# libxc reduced units tau_W -> x^2/8, tau_unif -> K_FACTOR_C.  Arises in

# many functionals (TPSS-, SCAN-, MS-type, ...).  mgga_alpha_reg uses the

# regularized denominator K_FACTOR_C + eta*x^2/8 (the "l"/regularized

# variants).  These give the bare definition; a nonnegativity safeguard

# (e.g. m_max(0, .)) or a magnitude clamp is the caller's choice, since

# different functionals need different guards.

@helper
def mgga_alpha(x, t):
    return (t - x**Integer(2)/Integer(8))/K_FACTOR_C

@helper
def mgga_alpha_reg(x, t, eta):
    return (t - x**Integer(2)/Integer(8))/(K_FACTOR_C + eta*x**Integer(2)/Integer(8))

# nonnegativity-safeguarded form (LAK/TASK family): (t/K)*(1 - x^2/(8t))

# = mgga_alpha, but with the Fermi-hole-curvature factor floored so alpha

# stays positive when x^2/8 > t.  (Floor is the precision-relative

# xc_reduced_floor.)

# TODO: this in-functional floor enforces the same constraint as the

# harness XC_FLAGS_ENFORCE_FHC flag (which clamps sigma to 8*rho*tau so

# that 1 - x^2/(8t) >= 0; used e.g. by mgga_x_sa_tpss).  Compare the two

# approaches and pick one consistently -- ideally route all alpha >= 0

# needs through the FHC enforcement rather than per-functional floors.

@helper
def mgga_alpha_safe(x, t):
    return (t/K_FACTOR_C)*m_max(Integer(1) - x**Integer(2)/(Integer(8)*t), xc_reduced_floor)

# Spin-resolved (total) form used by the meta-GGA correlations: tau and

# tau_unif are summed over spin via t_total, with the reduced total

# gradient xt.  mgga_alpha_total_reg adds the regularized denominator.

@helper
def mgga_alpha_total(z, xt, ts0, ts1):
    return (t_total(z, ts0, ts1) - xt**Integer(2)/Integer(8))/(K_FACTOR_C*t_total(z, Integer(1), Integer(1)))

@helper
def mgga_alpha_total_reg(z, xt, ts0, ts1, eta):
    return (t_total(z, ts0, ts1) - xt**Integer(2)/Integer(8))/(K_FACTOR_C*t_total(z, Integer(1), Integer(1)) + eta*xt**Integer(2)/Integer(8))

# B97-type bounded reduced-gradient variable u = gamma s^2/(1 + gamma s^2)

# in [0, 1).  Shared by the B97 family (b97, b97mv), MN12, tau-HCTH, N12;

# each binds its own gamma.

@helper
def b97_u(mgamma, x):
    return mgamma*x**Integer(2)/(Integer(1) + mgamma*x**Integer(2))

# Maple 2020 has a bug where series aren't computed to the order requested; this circumvents that

# padding_order provided natively by libxc_codegen

# Cap polynomial expansion to given order (throws out the padded terms, if any)

# throw_out_large_n provided natively by libxc_codegen

# Function that makes f(a) smooth for a->infty

# enforce_smooth_lr provided natively by libxc_codegen

"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""


from libxc_codegen import *  # noqa: F401, F403

params_a_Fermi_D_cnst = param_default("Fermi_D_cnst")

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

# The function exp(-1/x) is used in some functionals but it is ill-behaved for x -> 0

@helper
def m_recexp(x):
    return my_piecewise3(x <= -Integer(1)/log(XC_EPSILON), Integer(0), exp(-Integer(1)/m_max(-Integer(1)/log(XC_EPSILON),x)))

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
  # TODO(mpl2py): $elif xc_dimensions_2d DIMENSIONS := 2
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

@helper
def t_total(z, ts0, ts1):
    return (ts0*((Integer(1) + z)/Integer(2))**(Integer(5)/Integer(3)) + ts1*((Integer(1) - z)/Integer(2))**(Integer(5)/Integer(3)))

@helper
def u_total(z, us0, us1):
    return t_total(z, us0, us1)

# useful formulas that enter several functionals follow

# von Weizsäcker term

@helper
def t_vw(z, xt, us0, us1):
    return (xt**Integer(2) - u_total(z, us0, us1))/Integer(8)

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

# See Eq. (9) of Perdew1992_13244

@helper
def f_zeta(z):
    return (opz_pow_n(z,Integer(4)/Integer(3)) + opz_pow_n(-z,Integer(4)/Integer(3)) - Integer(2))/(Integer(2)**(Integer(4)/Integer(3)) - Integer(2))

@helper
def f_zeta_2d(z):
    return Integer(1)/Integer(2)*(opz_pow_n(z,Integer(3)/Integer(2)) + opz_pow_n(-z,Integer(3)/Integer(2)))

# used in several correlation functionals

@helper
def mphi(z):
    return (opz_pow_n(z,Integer(2)/Integer(3)) + opz_pow_n(-z,Integer(2)/Integer(3)))/Integer(2)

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

# Screen out small densities as well as the zero component from fully spin polarized densities due to terms of the form (1+z)^{-n}

@helper
def screen_dens(rs, z):
    return (n_spin(rs,  z) <= p_a_dens_threshold)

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

# Curvature of the Fermi hole (without the current term)

@helper
def Fermi_D(xs, ts):
    return Integer(1) - xs**Integer(2)/(Integer(8)*ts)

# correction to Fermi_D similar to the one found in

#  JCP 127, 214103 (2007); doi: https://doi.org/10.1063/1.2800011

@helper
def Fermi_D_corrected(xs, ts):
    return (Integer(1) - xs**Integer(2)/(Integer(8)*ts)) * (Integer(1) - exp(-Integer(4)*ts**Integer(2)/params_a_Fermi_D_cnst**Integer(2)))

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

# Maple 2020 has a bug where series aren't computed to the order requested; this circumvents that

padding_order = Integer(30)

# Cap polynomial expansion to given order (throws out the padded terms, if any)

@helper
def throw_out_large_n(X, n):
    # TODO(mpl2py): select(t -> abs(degree(t,{b}))<=n, X);

# Function that makes f(a) smooth for a->infty

@helper
def enforce_smooth_lr(f, a, a_cutoff, expansion_order):
    # Calculate large-a expansion
    # TODO(mpl2py): ; f_large := a -> eval(throw_out_large_n(convert(series(f(b), b=infinity, expansion_order+padding_order), polynom), expansion_order), b=a)
    # Return the series expansion for large a; also remove any numerical overflows from the original branch
    # TODO(mpl2py): my_piecewise3(a >= a_cutoff, f_large(m_max(a, a_cutoff)), f(m_min(a, a_cutoff)))

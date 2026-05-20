"""
 Copyright (C) 2025 Timo Lebeda and Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc

from libxc_codegen import *  # noqa: F401, F403
from lda_c_pw import *  # $include
from mgga_x_lak import *  # $include

TYPE = "mgga_exc"

# $define lda_c_pw_params
# $define lda_c_pw_modified_params

# parameters from page 4 of SI
y = Symbol("y")

lak_mu_a = -lak_mu_ax/Integer(2)

lak_b1c = Float('0.0468')

lak_b2c = Float('0.205601')

lak_chi_zero = Float('1.55344')

lak_b3c = Float('2.85')

lak_ac = Integer(10)

# SI eq 3

lak_Ax = -Integer(3)/Integer(4) * (Integer(3)/pi)**(Integer(1)/Integer(3))

# SI eq 12

@helper
def lak_ec_rszta(rs, z, xt, a):
    return lak_e0(rs, z, XT2S*xt) + (Integer(1)-lak_fc(rs, a)) * (lak_e1(rs, z, tt(rs, z, xt)) - lak_e0(rs, z, XT2S*xt)) * lak_gnum(XT2S*xt)

# SI eq 13

@helper
def lak_e0(rs, z, s):
    return (lak_eclda0(rs) + lak_H0(rs, s))*lak_Gc(z)

# SI eq 14

@helper
def lak_eclda0(rs):
    return -lak_b1c / (Integer(1) + lak_b2c*rs)

# SI eq 15

@helper
def lak_H0(rs, s):
    return lak_b1c*log(m_max(DBL_MIN,Integer(1) + lak_w0(rs)*(Integer(1) - (Integer(1) + Integer(4)*lak_chi_zero*s**Integer(2))**(-Integer(1)/Integer(4)))))

# SI eq 16

@helper
def lak_w0(rs):
    return exp(-lak_eclda0(rs)/lak_b1c) - Integer(1)

# SI eq 17

lak_G_cnst = Float('2.3631')

@helper
def lak_Gc(z):
    return (Integer(1) - lak_G_cnst*(Integer(2)**(Integer(1)/Integer(3)) - Integer(1))*f_zeta(z))*(Integer(1) - z**Integer(12))

# SI eq 19; the expression is ill-behaved for alpha->0 i.e. alpha tilde -> infinity

@helper
def lak_fc0(x):
    return Integer(2)/pi * atan(pi/Integer(2) * x)

@helper
def lak_fc_taylor(x):
    return maple_eval(convert(maple_eval(maple_series(lak_fc0(y), y, infinity, Integer(9)), csgn, Integer(1)),polynom), y, x)

@helper
def lak_fc_piecewise(x):
    return my_piecewise3(x >= Integer(1)/DBL_EPSILON, lak_fc_taylor(m_max(x, Integer(1)/DBL_EPSILON)), lak_fc0(m_min(x,Integer(1)/DBL_EPSILON)))

# further extends fc(alpha) to negative alpha

@helper
def lak_fc(rs, a):
    return my_piecewise3(a < Integer(0), Integer(2)+lak_fc_piecewise(lak_fcGE2(rs)*m_abs(lak_at(rs,a))), lak_fc_piecewise(lak_fcGE2(rs)*lak_at(rs,a)))

# SI eq 20

@helper
def lak_at(rs, a):
    return (a-Integer(1))/(m_max(rs*a, DBL_EPSILON))

# SI eq 21

@helper
def lak_fcGE2(rs):
    return lak_beta_at(rs) / (m_min(f_pw(rs,Integer(0))-lak_eclda0(rs), -DBL_EPSILON))

# SI eq 22

@helper
def lak_beta_at(rs):
    return -lak_Ac * lak_mu_ac(rs)

# SI eq 23

@helper
def lak_mu_ac(rs):
    return lak_Cma(rs)*lak_mu_a - lak_mu_ax

# SI eq 24

@helper
def lak_e1(rs, z, t):
    return f_pw(rs, z) + lak_H1(rs, z, t)

# SI eq 25 (&26-28)

@helper
def lak_H1(rs, z, t):
    return my_piecewise3(lak_beta_t(rs) >=Integer(0), lak_H1p(rs,z,t), lak_H1m(rs,z,t) )

# SI eq 27

@helper
def lak_ct(z):
    return (Integer(3)*pi**Integer(2)/Integer(16))**(Integer(2)/Integer(3)) / mphi(z)**Integer(2)

# SI eq 29; note that equation is wrong in the SI - argument of ct is missing

@helper
def lak_beta_t(rs):
    return lak_Ac / lak_ct(Integer(0)) * lak_mu_sc(rs)

# SI eq 30

lak_Ac = RS_FACTOR * lak_Ax

# SI eq 31

@helper
def lak_mu_sc(rs):
    return MU_GE * (lak_Cma(rs)*(Integer(1)+Integer(6)*lak_mu_a) - (Integer(1)+Integer(6)*lak_mu_ax))

# SI eq 33

@helper
def lak_H1p(rs, z, t):
    return lak_gamma*mphi(z)**Integer(3)*log(m_max(Integer(1) + lak_w1(rs,z) * (Integer(1) - lak_g1p(rs, z, t)) * (Integer(1) - lak_g2(rs, z, t) + lak_g3p(rs, z, t)), DBL_MIN))

# SI eq 34

@helper
def lak_H1m(rs, z, t):
    return lak_gamma*mphi(z)**Integer(3)*log(m_max(Integer(1) + lak_w1(rs,z) * (Integer(1) - lak_g1m(rs, z, t)) * (Integer(1) - lak_g2(rs, z, t) - lak_g3m(rs, z, t)), DBL_MIN))

# SI eq 35

lak_gamma = (Integer(1) - log(Integer(2)))/pi**Integer(2)

# SI eq 36, note that SI has missing parentheses: phi zeta should be phi(zeta)

@helper
def lak_w1(rs, z):
    return exp(-f_pw(rs, z)/(lak_gamma*mphi(z)**Integer(3))) - Integer(1)

# SI eq 37

@helper
def lak_g1p(rs, z, t):
    return (m_max(Integer(1) + Integer(4)*lak_A(rs,z)*t**Integer(2), DBL_EPSILON))**(-Integer(1)/Integer(4))

@helper
def lak_g1m(rs, z, t):
    return (m_max(Integer(1) - Integer(4)*lak_A(rs,z)*t**Integer(2), DBL_EPSILON))**(-Integer(1)/Integer(4))

# SI eq 38

@helper
def lak_g2(rs, z, t):
    return (Integer(1) + (lak_A(rs,z)*t**Integer(2))**Integer(2))**(-Integer(1))

# SI eq 39

@helper
def lak_g3p(rs, z, t):
    return (m_max(Integer(1) + lak_ac*lak_A(rs,z)*t**Integer(2), DBL_EPSILON))**(-Integer(1))

# SI eq 40

@helper
def lak_g3m(rs, z, t):
    return (m_max(Integer(1) - (lak_w1(rs,z)+lak_b3c) * lak_A(rs,z) * t**Integer(2), DBL_EPSILON))**(-Integer(1))

# SI eq 41

@helper
def lak_A(rs, z):
    return lak_beta_t(rs) / (lak_gamma*lak_w1(rs,z))

# SI eq 62

@helper
def lak_Cma(rs):
    return lak_Cs0 * (Integer(1) + Float('0.1')*rs**Float('0.65')) / ( (Integer(1) + Float('0.065')*rs**Float('0.9'))*(Integer(1) + Float('0.03')*rs**Float('1.2')) )

# Constant in SI main text after eq 62

lak_Cs0 = -Integer(16)*pi*(Integer(3)*pi**Integer(2))**(Integer(1)/Integer(3))*Float('2.568')/(Integer(3000)*MU_GE)

# Build the functional

@helper
def lak_alpha(z, xt, ts0, ts1):
    return (t_total(z, ts0, ts1) - xt**Integer(2)/Integer(8))/(K_FACTOR_C * t_total(z, Integer(1), Integer(1)))

@helper
def lak_ec(rs, z, xt, xs0, xs1, ts0, ts1):
    return lak_ec_rszta(rs, z, xt, lak_alpha(z, xt, ts0, ts1))

def f(rs, z, xt, xs0, xs1, us0, us1, ts0, ts1):
    return lak_ec(rs, z, xt, xs0, xs1, ts0, ts1)

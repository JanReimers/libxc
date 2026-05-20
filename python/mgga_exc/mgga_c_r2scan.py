"""
 Copyright (C) 2020 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_c_r2scan_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_c_r2scan_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403
from mgga_c_rscan import *  # $include
from lda_c_pw import *  # $include

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_c_r2scan_params"

# $define lda_c_pw_params
# $define lda_c_pw_modified_params

# These come from pbe correlation
# params_a_gamma := (1 - log(2))/Pi^2
params_a_gamma = param("gamma")
params_a_dp2 = param("dp2")
params_a_eta = param("eta")
params_a_c1 = param("c1")

x1 = Symbol("x1")
x2 = Symbol("x2")

mgamma = params_a_gamma

# r2scan values

# params_a_dp2 := 0.361

# Equation (S6)

@helper
def r2scan_alpha(z, xt, ts0, ts1):
    return (t_total(z, ts0, ts1) - xt**2/8) / (K_FACTOR_C*t_total(z, 1, 1) + params_a_eta*xt**2/8)

# Equation (S26)

@helper
def r2scan_f_alpha_neg(a):
    return exp(-params_a_c1*a/(1 - a))

@helper
def r2scan_f_alpha(a, ff):
    return (
        my_piecewise5(
        a <= 0, r2scan_f_alpha_neg(m_min(a, 0)),
        a <= 2.5, rscan_f_alpha_small(m_min(a, 2.5), ff),
        rscan_f_alpha_large(m_max(a, 2.5)))
    )

# Equation (S28)

@helper
def r2scan_d(z):
    return (opz_pow_n(z,5/3) + opz_pow_n(-z,5/3))/2

# Equation (S33): beta(rs), this is the same as in gga_c_regtpss

beta_a = 0.066724550603149220

beta_b = 0.1

beta_c = 0.1778

@helper
def mbeta(rs):
    return beta_a*(1 + beta_b*rs)/(1 + beta_c*rs)

# Equation (S30)

@helper
def w1(rs, z):
    return exp(-f_pw(rs, z)/(mgamma*mphi(z)**3)) - 1

# Equation (S27); note that the paper indexes starting from zero

@helper
def r2scan_dfc2(ff):
    return sum((i*ff[8-i]) for i in range(1, (7) + 1))

# According to James Furness, this is LSDA0 - see also Equation (S25)

@helper
def r2scan_elsda0(rs, z):
    return scan_eclda0(rs)*scan_Gc(z)

# while LSDA1 is just Perdew-Wang

@helper
def r2scan_elsda1(rs, z):
    return f_pw(rs, z)

# Derivatives wrt rs

@helper
def r2scan_delsda0(rs, z):
    return maple_eval(diff(r2scan_elsda0(x1, x2), x1), x1, rs, x2, z)

@helper
def r2scan_delsda1(rs, z):
    return maple_eval(diff(r2scan_elsda1(x1, x2), x1), x1, rs, x2, z)

# Equation (S34)

@helper
def r2scan_dy(rs, z, s):
    return (
        r2scan_dfc2(rscan_fc)/(27 * mgamma * r2scan_d(z) * mphi(z)**3 * w1(rs, z)) * (
        + 20*rs*(r2scan_delsda0(rs, z) - r2scan_delsda1(rs, z))
        - 45*params_a_eta*(r2scan_elsda0(rs, z) - r2scan_elsda1(rs, z))
        ) * s**2*exp(-s**4/params_a_dp2**4)
    )

# Equation (S32)

@helper
def r2scan_y(rs, z, t):
    return mbeta(rs)*t**2/(mgamma*w1(rs, z))

# Equation (S31)

@helper
def r2scan_g(rs, z, s, t):
    return 1/(1 + 4*(r2scan_y(rs, z, t) - r2scan_dy(rs, z, s)))**(1/4)

# Equation (S29)

@helper
def fH(rs, z, s, t):
    return mgamma*mphi(z)**3*log(1 + w1(rs, z)*(1 - r2scan_g(rs, z, s, t)))

# Now we can build ec1 from (S24)

@helper
def r2scan_ec1(rs, z, s, t):
    return f_pw(rs, z) + fH(rs, z, s, t)

# Equation (S35)-(S41) are same as SCAN

@helper
def r2scan_ec0(rs, z, s):
    return scan_e0(rs, z, s)

# and the functional itself

@helper
def r2scan_f(rs, z, xt, xs0, xs1, ts0, ts1):
    return (
        r2scan_ec1(rs, z, XT2S*xt, tt(rs, z, xt)) + r2scan_f_alpha(r2scan_alpha(z, xt, ts0, ts1), rscan_fc)*(
        + r2scan_ec0(rs, z, XT2S*xt) - r2scan_ec1(rs, z, XT2S*xt, tt(rs, z, xt)))
    )

def f(rs, z, xt, xs0, xs1, us0, us1, ts0, ts1):
    return r2scan_f(rs, z, xt, xs0, xs1, ts0, ts1)

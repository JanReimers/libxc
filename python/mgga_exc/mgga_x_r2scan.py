"""
 Copyright (C) 2020 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_x_r2scan_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_x_r2scan_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403
from mgga_x_rscan import *  # $include
from mgga_x_scan import *  # $include

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_x_r2scan_params"

# eqn S6
params_a_eta = param("eta")
params_a_c1 = param("c1")
params_a_dp2 = param("dp2")

@helper
def r2scan_alpha(x, t):
    return (t - x**Integer(2)/Integer(8))/(K_FACTOR_C + params_a_eta*x**Integer(2)/Integer(8))

# f(alpha) replaced with a polynomial for alpha in [0, 2.5], eqn S7

@helper
def r2scan_f_alpha_neg(a):
    return exp(-params_a_c1*a/(Integer(1) - a))

@helper
def r2scan_f_alpha(a, ff):
    return my_piecewise5(a <= Integer(0), r2scan_f_alpha_neg(m_min(a, Integer(0))), a <= Float('2.5'), rscan_f_alpha_small(m_min(a, Float('2.5')), ff), rscan_f_alpha_large(m_max(a, Float('2.5'))))

# eqn S11

Cn = Integer(20)/Integer(27) + params_a_eta*Integer(5)/Integer(3)

# eqn S12

@helper
def C2(ff):
    return -sum((i*ff[Integer(9)-i]) for i in range(Integer(1), (Integer(8)) + Integer(1))) * (Integer(1)-scan_h0x)

# eqn S10; this is analogous to scan_y

@helper
def r2scan_x(p, ff):
    return (Cn*C2(ff)*exp(-p**Integer(2)/params_a_dp2**Integer(4))+MU_GE)*p

@helper
def r2scan_f(x, u, t):
    return (scan_h1x(r2scan_x(scan_p(x), rscan_fx)) + r2scan_f_alpha(r2scan_alpha(x, t), rscan_fx) * (scan_h0x - scan_h1x(r2scan_x(scan_p(x), rscan_fx))))*scan_gx(x)

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_exchange(r2scan_f, rs, z, xs0, xs1, u0, u1, t0, t1)

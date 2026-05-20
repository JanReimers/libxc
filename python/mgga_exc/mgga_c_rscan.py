"""
 Copyright (C) 2019 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc

from libxc_codegen import *  # noqa: F401, F403
from mgga_c_scan import *  # $include

TYPE = "mgga_exc"

# Coefficients of the rSCAN switching function from SI, in reversed(!) order: 7, 6, ..., 0
params_a_alphar = param("alphar")
params_a_taur = param("taur")
params_a_d = param("d")
params_a_c2 = param("c2")

rscan_fc = maple_list([-0.051848879792, 0.516884468372, -1.915710236206, 3.061560252175, -1.535685604549, -0.4352, -0.64, 1])

@helper
def np53(rs):
    return n_total(rs)**(5/3)

# First regularization: tau^u -> tau^u + tau^r

@helper
def rscan_alpha0(rs, z, xt, ts0, ts1):
    return (np53(rs)*m_max(t_total(z, ts0, ts1) - xt**2/8, 0))/((K_FACTOR_C*np53(rs) + 2**(2/3)*params_a_taur)*t_total(z, 1, 1))

# Second regularization: alpha -> alpha^3/(alpha^2 + alpha_r)

@helper
def rscan_alpha(rs, z, xt, ts0, ts1):
    return rscan_alpha0(rs, z, xt, ts0, ts1)**3/(rscan_alpha0(rs, z, xt, ts0, ts1)**2 + params_a_alphar)

# f(alpha) replaced with a polynomial for alpha in [0, 2.5]

@helper
def rscan_f_alpha_small(a, ff):
    return sum((ff[8-i]*a**i) for i in range(0, (7) + 1))

@helper
def rscan_f_alpha_large(a):
    return -params_a_d*exp(params_a_c2/(1 - a))

@helper
def rscan_f_alpha(a, ff):
    return my_piecewise3( a <= 2.5, rscan_f_alpha_small(m_min(a, 2.5),ff), rscan_f_alpha_large(m_max(a, 2.5)) )

# set parameters of f_alpha

# params_a_alphar := 1e-3

# params_a_taur := 1e-4

@helper
def rscan_f(rs, z, xt, xs0, xs1, ts0, ts1):
    return (
        f_pbe(rs, z, xt, xs0, xs1) + rscan_f_alpha(rscan_alpha(rs, z, xt, ts0, ts1), rscan_fc)*(
        + scan_e0(rs, z, XT2S*xt)
        - f_pbe(rs, z, xt, xs0, xs1)
        )
    )

def f(rs, z, xt, xs0, xs1, us0, us1, ts0, ts1):
    return rscan_f(rs, z, xt, xs0, xs1, ts0, ts1)

"""
 Copyright (C) 2017 M.A.L. Marques
               2019 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc

from libxc_codegen import *  # noqa: F401, F403

TYPE = "mgga_exc"

tm_lambda = Float('0.6866')

tm_beta = Float('79.873')

# below Equation (6)

@helper
def tm_p(x):
    return (X2S*x)**Integer(2)

@helper
def tm_y(x):
    return (Integer(2)*tm_lambda - Integer(1))**Integer(2) * tm_p(x)

# Equation (7)

@helper
def tm_f0(x):
    return (Integer(1) + Integer(10)*(Integer(70)*tm_y(x)/Integer(27)) + tm_beta*tm_y(x)**Integer(2))**(Integer(1)/Integer(10))

# after Equation (9)

@helper
def tm_R(x, t):
    return (
        Integer(1) + Integer(595)*(Integer(2)*tm_lambda - Integer(1))**Integer(2) * tm_p(x)/Integer(54) \
        - (t - Integer(3)*(tm_lambda**Integer(2) - tm_lambda + Integer(1)/Integer(2))*(t - K_FACTOR_C - x**Integer(2)/Integer(72)))/K_FACTOR_C
    )

@helper
def tm_fx_DME(x, t):
    return Integer(1)/tm_f0(x)**Integer(2) + Integer(7)*tm_R(x, t)/(Integer(9)*tm_f0(x)**Integer(4))

@helper
def tm_alpha(x, t):
    return (t - x**Integer(2)/Integer(8))/K_FACTOR_C

# after Equation (11)

@helper
def tm_qtilde(x, t):
    return Integer(9)/Integer(20)*(tm_alpha(x, t) - Integer(1)) + Integer(2)*tm_p(x)/Integer(3)

# Ratio tW/t; we have to make sure it's 1 at maximum

@helper
def tm_tratio(x, t):
    return m_min(Float('1.0'), x**Integer(2)/(Integer(8)*t))

@helper
def tm_fx_SC(x, t):
    return (
        (Integer(1) + Integer(10)*( \
        + (MU_GE + Integer(50)*tm_p(x)/Integer(729))*tm_p(x) + Integer(146)*tm_qtilde(x, t)**Integer(2)/Integer(2025) \
        - Integer(73)*tm_qtilde(x,t)/Integer(405)*(Integer(3)/Integer(5)*tm_tratio(x,t))*(Integer(1) - tm_tratio(x,t)))
        )**(Integer(1)/Integer(10))
    )

# Equation 10 and below

@helper
def tm_w(x, t):
    return (tm_tratio(x,t)**Integer(2) + Integer(3)*tm_tratio(x,t)**Integer(3))/(Integer(1) + tm_tratio(x,t)**Integer(3))**Integer(2)

@helper
def tm_f(x, u, t):
    return tm_w(x,t)*tm_fx_DME(x, t) + (Integer(1) - tm_w(x,t))*tm_fx_SC(x, t)

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_exchange(tm_f, rs, z, xs0, xs1, u0, u1, t0, t1)

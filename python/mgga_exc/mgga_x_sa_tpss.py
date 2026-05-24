"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc

from libxc_codegen import *  # noqa: F401, F403

params_a_b = param_default("b")
params_a_c = param_default("c")
params_a_e = param_default("e")
params_a_mu = param_default("mu")

sa_a = Float('2.413')

sa_b = Float('0.348')

params_a_b = Float('0.40')

params_a_c = Float('1.59096')

params_a_e = Float('1.537')

params_a_mu = Float('0.21951')

@helper
def sa_alpha(x, t):
    return (t - x**Integer(2)/Integer(8))/K_FACTOR_C

# Equation (8)

@helper
def tpss_ff(z):
    return Integer(2)

@helper
def tpss_kappa(x, t):
    return (
        Integer(2)*pi/(Integer(3)*sqrt(Integer(5))) * \
        sqrt(sa_alpha(x, t) + Integer(1))/sqrt(sa_a + log(sa_alpha(x, t) + sa_b))
    )

include('tpss_x')

@helper
def sa_a1(x, t):
    return tpss_kappa(x, t)/(tpss_kappa(x, t) + tpss_fx(x, t))

@helper
def sa_f(x, u, t):
    return Integer(1) + tpss_kappa(x, t)*(Integer(1) - sa_a1(x, t))

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_exchange(sa_f, rs, z, xs0, xs1, u0, u1, t0, t1)

TYPE = "mgga_exc"

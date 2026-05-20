"""
 Copyright (C) 2020 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_k_rda_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_k_rda_params * ) (p->params);

from libxc_codegen import *  # noqa: F401, F403

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_k_rda_params"

params_a_A0 = param("A0")
params_a_A1 = param("A1")
params_a_a = param("a")
params_a_beta1 = param("beta1")
params_a_A2 = param("A2")
params_a_b = param("b")
params_a_beta2 = param("beta2")
params_a_A3 = param("A3")
params_a_c = param("c")
params_a_beta3 = param("beta3")

@helper
def rda_s(x):
    return X2S*x

@helper
def rda_p(u):
    return X2S**2*u

# Equation (61)

@helper
def rda_k4(s, p, b):
    return sqrt(s**4 + b*p**2)

# Equation (63)

@helper
def rda_k2(s, p, b):
    return s**2 + b*p

# Equation (71); first term is von Weiszäcker according to equation (13)

@helper
def rda_f0(s, p):
    return (
        5/3*s**2 + params_a_A0
        + params_a_A1 * (rda_k4(s,p,params_a_a) / (1 + params_a_beta1*rda_k4(s,p,params_a_a)))**2
        + params_a_A2 * (rda_k4(s,p,params_a_b) / (1 + params_a_beta2*rda_k4(s,p,params_a_b)))**4
        + params_a_A3 * (rda_k2(s,p,params_a_c) / (1 + params_a_beta3*rda_k2(s,p,params_a_c)))
    )

# Complete functional

@helper
def rda_f(xs, us):
    return rda_f0(rda_s(xs), rda_p(us))

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_kinetic(rda_f, rs, z, xs0, xs1, u0, u1)

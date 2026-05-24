"""
 Copyright (C) 2020 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_k_lk_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_k_lk_params * ) (p->params);

from libxc_codegen import *  # noqa: F401, F403

params_a_kappa = param_default("kappa")

@helper
def lk_p(x):
    return X2S**Integer(2)*x**Integer(2)

@helper
def lk_q(u):
    return X2S**Integer(2)*u

# Equation (10)

@helper
def lk_delta(p, q):
    return Integer(8)/Integer(81)*q**Integer(2) - Integer(1)/Integer(9)*p*q + Integer(8)/Integer(243)*p**Integer(2)

# Equation (15)

@helper
def lk_f0(x1, x2):
    return Integer(1) + params_a_kappa*(Integer(2) - Integer(1)/(Integer(1)+x1/params_a_kappa) - Integer(1)/(Integer(1)+x2/params_a_kappa))

# Equation (16)

@helper
def lk_x1(p, q):
    return Integer(5)/Integer(27)*p + lk_delta(p,q) + (Integer(5)/Integer(27)*p)**Integer(2)/params_a_kappa

# Equation (17)

@helper
def lk_x2(p, q):
    return Integer(2)*(Integer(5)/Integer(27)*p)*lk_delta(p,q)/params_a_kappa + (Integer(5)/Integer(27)*p)**Integer(3)/params_a_kappa**Integer(2)

# Full functional

@helper
def lk_f(x, u):
    return lk_f0(lk_x1(lk_p(x),lk_q(u)), lk_x2(lk_p(x),lk_q(u)))

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_kinetic(lk_f, rs, z, xs0, xs1, u0, u1)

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_k_lk_params"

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

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_k_lk_params"

params_a_kappa = param("kappa")

@helper
def lk_p(x):
    return X2S**2*x**2

@helper
def lk_q(u):
    return X2S**2*u

# Equation (10)

@helper
def lk_delta(p, q):
    return 8/81*q**2 - 1/9*p*q + 8/243*p**2

# Equation (15)

@helper
def lk_f0(x1, x2):
    return 1 + params_a_kappa*(2 - 1/(1+x1/params_a_kappa) - 1/(1+x2/params_a_kappa))

# Equation (16)

@helper
def lk_x1(p, q):
    return 5/27*p + lk_delta(p,q) + (5/27*p)**2/params_a_kappa

# Equation (17)

@helper
def lk_x2(p, q):
    return 2*(5/27*p)*lk_delta(p,q)/params_a_kappa + (5/27*p)**3/params_a_kappa**2

# Full functional

@helper
def lk_f(x, u):
    return lk_f0(lk_x1(lk_p(x),lk_q(u)), lk_x2(lk_p(x),lk_q(u)))

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_kinetic(lk_f, rs, z, xs0, xs1, u0, u1)

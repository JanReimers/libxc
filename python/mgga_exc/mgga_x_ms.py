"""
 Copyright (C) 2017 M.A.L. Marques
 Copyright (C) 2018 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_x_ms_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_x_ms_params * ) (p->params);

from libxc_codegen import *  # noqa: F401, F403

params_a_b = param_default("b")
params_a_kappa = param_default("kappa")
params_a_c = param_default("c")

@helper
def ms_fa(a):
    return (Integer(1) - a**Integer(2))**Integer(3) / (Integer(1) + a**Integer(3) + params_a_b*a**Integer(6))

@helper
def ms_f0(p, c):
    return Integer(1) + params_a_kappa*(Integer(1) - params_a_kappa/(params_a_kappa + MU_GE*p + c))

@helper
def ms_alpha(t, x):
    return (t - x**Integer(2)/Integer(8))/K_FACTOR_C

@helper
def ms_f(x, u, t):
    return (
        ms_f0(X2S**Integer(2)*x**Integer(2), Integer(0)) + \
        ms_fa(ms_alpha(t,x))*(ms_f0(X2S**Integer(2)*x**Integer(2), params_a_c) - ms_f0(X2S**Integer(2)*x**Integer(2), Integer(0)))
    )

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_exchange(ms_f, rs, z, xs0, xs1, u0, u1, t0, t1)

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_x_ms_params"

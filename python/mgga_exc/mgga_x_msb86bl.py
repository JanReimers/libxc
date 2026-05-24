"""
 Copyright (C) 2017 M.A.L. Marques
 Copyright (C) 2018 Susi Lehtola
 Copyright (C) 2024 Dogukan Yilmaz

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_x_msb86bl_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_x_msb86bl_params * ) (p->params);

from libxc_codegen import *  # noqa: F401, F403

params_a_b = param_default("b")
params_a_kappa = param_default("kappa")
params_a_eta = param_default("eta")
params_a_c = param_default("c")

# Equation (3) in the 2019 paper by Smeets et al. is missing the third power in the numerator

@helper
def msb86bl_fa(a):
    return (Integer(1) - a**Integer(2))**Integer(3) / (Integer(1) + a**Integer(3) + params_a_b*a**Integer(6))

@helper
def msb86bl_f0(p, c):
    return Integer(1) + (MU_GE*p + c)/(Integer(1) + (MU_GE*p + c)/params_a_kappa)**(Integer(4)/Integer(5))

@helper
def msb86bl_alpha(t, x):
    return (t - x**Integer(2)/Integer(8))/(K_FACTOR_C + params_a_eta*x**Integer(2)/Integer(8))

@helper
def msb86bl_f(x, u, t):
    return (
        msb86bl_f0(X2S**Integer(2)*x**Integer(2), Integer(0)) + \
        msb86bl_fa(msb86bl_alpha(t,x))*(msb86bl_f0(X2S**Integer(2)*x**Integer(2), params_a_c) - msb86bl_f0(X2S**Integer(2)*x**Integer(2), Integer(0)))
    )

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_exchange(msb86bl_f, rs, z, xs0, xs1, u0, u1, t0, t1)

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_x_msb86bl_params"

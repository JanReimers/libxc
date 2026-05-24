"""
 Copyright (C) 2017 M.A.L. Marques
 Copyright (C) 2018 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_x_msb_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_x_msb_params * ) (p->params);

from libxc_codegen import *  # noqa: F401, F403

params_a_b = param_default("b")
params_a_c = param_default("c")

include('mgga_x_ms')

# eq (5) in the paper

@helper
def msb_beta(t, x):
    return ms_alpha(t, x)*K_FACTOR_C/(t + K_FACTOR_C)

# eq (14) in the supplement

@helper
def msb_fa(b):
    return (Integer(1) - (Integer(2)*b)**Integer(2))**Integer(3) / (Integer(1) + (Integer(2)*b)**Integer(3) + params_a_b*(Integer(2)*b)**Integer(6))

@helper
def msb_f(x, u, t):
    return (
        ms_f0(X2S**Integer(2)*x**Integer(2), Integer(0)) + \
        msb_fa(msb_beta(t,x))*(ms_f0(X2S**Integer(2)*x**Integer(2), params_a_c) - ms_f0(X2S**Integer(2)*x**Integer(2), Integer(0)))
    )

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_exchange(msb_f, rs, z, xs0, xs1, u0, u1, t0, t1)

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_x_msb_params"

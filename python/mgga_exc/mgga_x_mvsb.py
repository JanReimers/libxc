"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_x_mvsb_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_x_mvsb_params * ) (p->params);

from libxc_codegen import *  # noqa: F401, F403

params_a_k0 = param_default("k0")
params_a_b = param_default("b")

include('mgga_x_mvs')

@helper
def mvsb_beta(t, x):
    return mvs_alpha(t, x)*K_FACTOR_C/(t - K_FACTOR_C)

@helper
def mvsb_f(x, u, t):
    return (
        (Integer(1) + params_a_k0*mvs_fa(mvsb_beta(t,x)))
        / (Integer(1) + params_a_b*(X2S*x)**Integer(4))**(Integer(1)/Integer(8))
    )

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_exchange(mvsb_f, rs, z, xs0, xs1, u0, u1, t0, t1)

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_x_mvsb_params"

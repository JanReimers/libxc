"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_x_m11_l_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_x_m11_l_params * ) (p->params);

from libxc_codegen import *  # noqa: F401, F403
from mgga_x_m08 import *  # $include
from lda_x_erf import *  # $include

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_x_m11_l_params"

params_a_a = param("a")
params_a_b = param("b")
params_a_c = param("c")
params_a_d = param("d")

@helper
def m11_l_f(rs, z, x, u, t):
    return (
        + attenuation_erf(a_cnst*rs/opz_pow_n(z,Integer(1)/Integer(3))) * m08_f0(params_a_a, params_a_b, x, t)
        + (Integer(1) - attenuation_erf(a_cnst*rs/opz_pow_n(z,Integer(1)/Integer(3)))) * m08_f0(params_a_c, params_a_d, x, t)
    )

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_exchange_nsp(m11_l_f, rs, z, xs0, xs1, u0, u1, t0, t1)

"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc
# prefix:
#   gga_c_wi_params *params;
#
#   assert(p->params != NULL);
#   params = (gga_c_wi_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

TYPE = "gga_exc"
PARAMS_STRUCT = "gga_c_wi_params"

params_a_a = param("a")
params_a_b = param("b")
params_a_k = param("k")
params_a_c = param("c")
params_a_d = param("d")

@helper
def f_num(xt):
    return params_a_a + params_a_b*xt**2*exp(-params_a_k*xt**2)

@helper
def f_den(rs, xt):
    return params_a_c + rs*(1 + params_a_d*(4*pi/3)**(1/3)*xt**(7/2))

def f(rs, zeta, xt, xs0, xs1):
    return f_num(xt)/f_den(rs, xt)

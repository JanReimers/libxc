"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc
# prefix:
#   gga_x_vmt84_params *params;
#
#   assert(p->params != NULL);
#   params = (gga_x_vmt84_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403
from gga_x_vmt import *  # $include

TYPE = "gga_exc"
PARAMS_STRUCT = "gga_x_vmt84_params"

params_a_alpha = param("alpha")

@helper
def vmt84_f0(s):
    return (Integer(1) - exp(-params_a_alpha*s**Integer(4)))/s**Integer(2) - Integer(1) + exp(-params_a_alpha*s**Integer(4))

@helper
def vmt84_f(x):
    return vmt_f(x) + vmt84_f0(X2S*x)

def f(rs, zeta, xt, xs0, xs1):
    return gga_exchange(vmt84_f, rs, zeta, xs0, xs1)

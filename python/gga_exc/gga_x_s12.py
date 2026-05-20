"""
 Copyright (C) 2019 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc
# prefix:
#   gga_x_s12_params *params;
#
#   assert(p->params != NULL);
#   params = (gga_x_s12_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

TYPE = "gga_exc"
PARAMS_STRUCT = "gga_x_s12_params"

params_a_bx = param("bx")
params_a_A = param("A")
params_a_B = param("B")
params_a_C = param("C")
params_a_D = param("D")
params_a_E = param("E")

@helper
def s12g_f(x):
    return params_a_bx*(params_a_A + params_a_B*(Integer(1) - Integer(1)/(Integer(1) + params_a_C*x**Integer(2) + params_a_D*x**Integer(4)))*(Integer(1) - Integer(1)/(Integer(1) + params_a_E*x**Integer(2))))

def f(rs, z, xt, xs0, xs1):
    return gga_exchange(s12g_f, rs, z, xs0, xs1)

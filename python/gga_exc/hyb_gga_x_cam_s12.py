"""
 Copyright (C) 2020 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc
# prefix:
#   hyb_gga_x_cam_s12_params *params;
#
#   assert(p->params != NULL);
#   params = (hyb_gga_x_cam_s12_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403
from gga_x_s12 import *  # $include
from gga_x_ityh import *  # $include

TYPE = "gga_exc"
PARAMS_STRUCT = "hyb_gga_x_cam_s12_params"

# we remove the params_a_bx parameter from the definition of s12g_f
params_a_bx = param("bx")

@helper
def ityh_enhancement(xs):
    return s12g_f(xs)/params_a_bx

@helper
def cam_s12_f(rs, z, xs):
    return (
        ityh_enhancement(xs) *
        (Integer(1) - p_a_cam_alpha - p_a_cam_beta*ityh_f_aa(rs, z, xs))
    )

def f(rs, z, xt, xs0, xs1):
    return gga_exchange_nsp(cam_s12_f, rs, z, xs0, xs1)

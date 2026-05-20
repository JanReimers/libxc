"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc
# prefix:
#   gga_x_hjs_params *params;
#
#   assert(p->params != NULL);
#   params = (gga_x_hjs_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403
from gga_x_hjs import *  # $include

TYPE = "gga_exc"
PARAMS_STRUCT = "gga_x_hjs_params"

hjs2_xi = Integer(1)/(exp(Integer(20)) - Integer(1))

@helper
def hjs2_fs(s):
    return -log((exp(-s) + hjs2_xi)/(Integer(1) + hjs2_xi))

@helper
def hjs_fx(rs, z, x):
    return hjs_f1(rs, z, hjs2_fs(X2S*x))

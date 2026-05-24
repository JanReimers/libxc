"""
 Copyright (C) 2020 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_k_csk_loc_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_k_csk_loc_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

params_a_csk_cp = param_default("csk_cp")
params_a_csk_cq = param_default("csk_cq")

include('mgga_k_csk')

# Equation (21)

@helper
def csk_z(p, q):
    return Integer(1) + params_a_csk_cp*p + params_a_csk_cq*q - (Integer(1) + Integer(5)*p/Integer(3))

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_k_csk_loc_params"

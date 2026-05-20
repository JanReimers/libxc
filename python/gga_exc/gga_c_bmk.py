"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc
# prefix:
#   gga_c_bmk_params *params;
#
#   assert(p->params != NULL);
#   params = (gga_c_bmk_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403
from lda_c_pw import *  # $include
from b97 import *  # $include

TYPE = "gga_exc"
PARAMS_STRUCT = "gga_c_bmk_params"

# $define lda_c_pw_params
params_a_c_ss = param("c_ss")
params_a_c_ab = param("c_ab")

def f(rs, z, xt, xs0, xs1):
    return (
        b97_f(f_pw, Float('0.2'), params_a_c_ss, Float('0.006'), params_a_c_ab,
        rs, z, xs0, xs1)
    )

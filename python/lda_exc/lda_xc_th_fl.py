"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: lda_exc
# prefix:
#   lda_xc_th_fl_params *params;
#
#   assert(p->params != NULL);
#   params = (lda_xc_th_fl_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403
from th import *  # $include

TYPE = "lda_exc"
PARAMS_STRUCT = "lda_xc_th_fl_params"

# params_a_n := 4

# params_a_a := [ 7/6, 8/6, 9/6, 10/6 ]

# params_a_b := [0, 0, 0, 0]
# params_a_c := [0, 0, 0, 0]
# params_a_d := [0, 0, 0, 0]
params_a_n = param("n")
params_a_a = param_array("a")
params_a_b = param_array("b")
params_a_c = param_array("c")
params_a_d = param_array("d")

def f(rs, z):
    return f_th(rs, z, Integer(0), Integer(0), Integer(0))

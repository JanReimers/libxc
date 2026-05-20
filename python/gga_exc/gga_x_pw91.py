"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc
# prefix:
#   gga_x_pw91_params *params;
#
#   assert(p->params != NULL);
#   params = (gga_x_pw91_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

TYPE = "gga_exc"
PARAMS_STRUCT = "gga_x_pw91_params"

# $ifdef gga_x_pw91_params
# params_a_a := 0.19645
# params_a_b := 7.7956
# params_a_c := 0.2743
# params_a_d := -0.1508
# params_a_f := 0.004
# params_a_alpha := 100
# params_a_expo := 4
# $endif
params_a_a = param("a")
params_a_b = param("b")
params_a_c = param("c")
params_a_d = param("d")
params_a_f = param("f")
params_a_alpha = param("alpha")
params_a_expo = param("expo")

@helper
def pw91_num(s):
    return (
        (params_a_c + params_a_d*exp(-params_a_alpha*s**Integer(2)))*s**Integer(2)
        - params_a_f*s**params_a_expo
    )

@helper
def pw91_den(s):
    return Integer(1) + s*params_a_a*asinh(params_a_b*s) + params_a_f*s**params_a_expo

@helper
def pw91_f(x):
    return Integer(1) + pw91_num(X2S*x)/pw91_den(X2S*x)

def f(rs, z, xt, xs0, xs1):
    return gga_exchange(pw91_f, rs, z, xs0, xs1)

"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_c_m08_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_c_m08_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403
from lda_c_pw import *  # $include
from gga_c_pbe import *  # $include

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_c_m08_params"

# $define lda_c_pw_params
# $define lda_c_pw_modified_params

# $define gga_c_pbe_params

# the prefactor of t was chosen to get the right K_FACTOR_C in mgga_series_w
params_a_m08_a = param("m08_a")
params_a_m08_b = param("m08_b")

@helper
def m08_f(rs, z, xt, xs0, xs1, ts0, ts1):
    return (
        + mgga_series_w(params_a_m08_a, Integer(12), Integer(2)**(Integer(2)/Integer(3))*t_total(z, ts0, ts1))
        * f_pw(rs, z)
        + mgga_series_w(params_a_m08_b, Integer(12), Integer(2)**(Integer(2)/Integer(3))*t_total(z, ts0, ts1))
        * (f_pbe(rs, z, xt, xs0, xs1) - f_pw(rs, z))
    )

def f(rs, z, xt, xs0, xs1, us0, us1, ts0, ts1):
    return m08_f(rs, z, xt, xs0, xs1, ts0, ts1)

"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc
# prefix:
#   gga_xc_wb97_params *params;
#
#   assert(p->params != NULL);
#   params = (gga_xc_wb97_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403
from lda_c_pw import *  # $include
from lda_x_erf import *  # $include
from b97 import *  # $include

TYPE = "gga_exc"
PARAMS_STRUCT = "gga_xc_wb97_params"

# $define lda_c_pw_params
params_a_c_x = param("c_x")
params_a_c_ss = param("c_ss")
params_a_c_ab = param("c_ab")

@helper
def wb97_x(rs, z, xs0, xs1):
    return (
        my_piecewise3(screen_dens_zeta(rs,  z), Integer(0), (Integer(1)+z)/Integer(2) * lda_x_erf_spin(rs*(Integer(2)/(Integer(1) + z))**(Integer(1)/Integer(3)),  Integer(1)) * b97_g(Float('0.004'), params_a_c_x, xs0))
        + my_piecewise3(screen_dens_zeta(rs, -z), Integer(0), (Integer(1)-z)/Integer(2) * lda_x_erf_spin(rs*(Integer(2)/(Integer(1) - z))**(Integer(1)/Integer(3)),  Integer(1)) * b97_g(Float('0.004'), params_a_c_x, xs1))
    )

def f(rs, z, xt, xs0, xs1):
    return (
        wb97_x(rs, z, xs0, xs1) +
        b97_f(f_pw, Float('0.2'), params_a_c_ss, Float('0.006'), params_a_c_ab, rs, z, xs0, xs1)
    )

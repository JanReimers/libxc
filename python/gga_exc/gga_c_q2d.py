"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc

from libxc_codegen import *  # noqa: F401, F403
from gga_c_pbe import *  # $include
from lda_c_2d_amgb import *  # $include

TYPE = "gga_exc"

# $define gga_c_pbe_params

# $undef xc_dimensions_2d
rs2D_factor = Float('1.704')

q2d_dd = Float('1e6')

@helper
def q2d_rs2D(rs, xt):
    return rs2D_factor*rs*sqrt(X2S*xt)/RS_FACTOR

@helper
def q2d_fac(t):
    return t**Integer(4)*(Integer(1) + t**Integer(2))/(q2d_dd + t**Integer(6))

@helper
def q2d_f(rs, z, xt, xs0, xs1):
    return (Integer(1) - q2d_fac(tt(rs, z, xt)))*f_pbe(rs, z, xt, xs0, xs1) + q2d_fac(tt(rs, z, xt))*f_amgb(q2d_rs2D(rs, xt), z)

def f(rs, z, xt, xs0, xs1):
    return q2d_f(rs, z, xt, xs0, xs1)

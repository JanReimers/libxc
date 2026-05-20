"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc

from libxc_codegen import *  # noqa: F401, F403
from gga_c_regtpss import *  # $include

TYPE = "gga_exc"

# $define gga_c_pbe_params
@helper
def scan_e0_g(rs, z, t):
    return (Integer(1) + Integer(4)*A(rs, z, t)*t**Integer(2))**(-Integer(1)/Integer(4))

@helper
def f2(rs, z, t):
    return mbeta(rs, t)*(Integer(1) - scan_e0_g(rs, z, t))/(mgamma*A(rs, z, t))

"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc

from libxc_codegen import *  # noqa: F401, F403
from gga_c_pbeloc import *  # $include
from tpss_c import *  # $include

TYPE = "mgga_exc"

# params_a_C0_c := [0.35, 0.87, 0.50, 2.26]
# params_a_d := 4.5
params_a_d = param("d")
params_a_C0_c = param_array("C0_c")

def f(rs, z, xt, xs0, xs1, us0, us1, ts0, ts1):
    return + tpss_f(f_pbe, rs, z, xt, xs0, xs1, ts0, ts1)

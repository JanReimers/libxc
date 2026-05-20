"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc

from libxc_codegen import *  # noqa: F401, F403
from gga_c_zvpbeint import *  # $include
from gga_c_pbeloc import *  # $include

TYPE = "gga_exc"

# params_a_alpha := 0.5
# params_a_omega := 2

# redefine nu of zbpbeint
params_a_alpha = param("alpha")
params_a_omega = param("omega")

@helper
def zvpbeint_nu(rs, z, t):
    return Integer(2)*(Integer(4)/(Integer(3)*pi**Integer(2)))**(Integer(1)/Integer(18)) * rs**(Integer(1)/Integer(3))

# Note that f_pbe here is, in fact, pbeloc

def f(rs, z, xt, xs0, xs1):
    return zvpbeint_ff(rs, z, Integer(0)) * f_pbe(rs, z, xt, xs0, xs1)

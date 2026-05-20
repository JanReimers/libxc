"""
 Copyright (C) 2017 M.A.L. Marques
               2022 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc

from libxc_codegen import *  # noqa: F401, F403
from mgga_c_scan import *  # $include

TYPE = "mgga_exc"

# we just need to redefine two functions in gga_c_scan_e0 and mgga_c_scan
# eq 1
params_a_c1 = param("c1")
params_a_c2 = param("c2")
params_a_d = param("d")

@helper
def scan_e0_g(rs, z, t):
    return (
        1/(2*(1 + 8*A(rs, z, t)*t**2)**(1/4))
        + 1/(2*(1 + 80*A(rs, z, t)**2*t**4)**(1/8))
    )

# eq (2)

@helper
def scan_g_infty(s):
    return (
        1/(2*(1 + 8*scan_chi_infty*s**2)**(1/4))
        + 1/(2*(1 + 80*scan_chi_infty**2*s**4)**(1/8))
    )

# the new correlation parameters

scan_b1c = 0.030197

scan_b2c = 0.06623

scan_b3c = 0.16672

# and the parameters of f_alpha

# params_a_c1 := 1.131

# params_a_c2 := 1.7

# params_a_d := 1.37

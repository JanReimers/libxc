"""
 Copyright (C) 2017 M.A.L. Marques
               2022 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc

from libxc_codegen import *  # noqa: F401, F403

include('mgga_c_scan')

params_a_c1 = param("c1")
params_a_c2 = param("c2")
params_a_d = param("d")

# we just need to redefine two functions in gga_c_scan_e0 and mgga_c_scan
# eq 1

@helper
def scan_e0_g(rs, z, t):
    return (
        Integer(1)/(Integer(2)*(Integer(1) + Integer(8)*A(rs, z, t)*t**Integer(2))**(Integer(1)/Integer(4)))
        + Integer(1)/(Integer(2)*(Integer(1) + Integer(80)*A(rs, z, t)**Integer(2)*t**Integer(4))**(Integer(1)/Integer(8)))
    )

# eq (2)

@helper
def scan_g_infty(s):
    return (
        Integer(1)/(Integer(2)*(Integer(1) + Integer(8)*scan_chi_infty*s**Integer(2))**(Integer(1)/Integer(4)))
        + Integer(1)/(Integer(2)*(Integer(1) + Integer(80)*scan_chi_infty**Integer(2)*s**Integer(4))**(Integer(1)/Integer(8)))
    )

# the new correlation parameters

scan_b1c = Float('0.030197')

scan_b2c = Float('0.06623')

scan_b3c = Float('0.16672')

# and the parameters of f_alpha

params_a_c1 = Float('1.131')

params_a_c2 = Float('1.7')

params_a_d = Float('1.37')

TYPE = "mgga_exc"

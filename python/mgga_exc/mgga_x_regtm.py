"""
 Copyright (C) 2021 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc

from libxc_codegen import *  # noqa: F401, F403
from mgga_x_tm import *  # $include

TYPE = "mgga_exc"

reg_c = Integer(3)

reg_d = Float('1.475')

# text after equation 11

@helper
def regtm_f(a, p):
    return (Integer(1) - a)**Integer(3)/(Integer(1) + (reg_d*a)**Integer(2))**(Integer(3)/Integer(2)) * exp(-reg_c*p)

# equation 11

@helper
def regtm_zp(a, p):
    return Integer(1) / (Integer(1) + Integer(3)/Integer(5)*(a/(p+regtm_f(a,p))))

# equation 13

@helper
def regtm_w(zp):
    return (zp**Integer(2) + Integer(3)*zp**Integer(3)) / (Integer(1) + zp**Integer(3))**Integer(2)

# Collect all the pieces together

@helper
def tm_w(x, t):
    return regtm_w(regtm_zp(tm_alpha(x, t), tm_p(x)))

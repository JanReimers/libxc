"""
 Copyright (C) 2021 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc

from libxc_codegen import *  # noqa: F401, F403
from mgga_c_scan import *  # $include

TYPE = "mgga_exc"

# interpolation function, defined in main text
rregtm_gamma1 = Float('0.2')

@helper
def rregtm_g(a):
    return (Integer(1) + rregtm_gamma1)*a / (rregtm_gamma1 + a)

@helper
def rregtm_f2g(g):
    return Integer(3)*g**Integer(3) / (Integer(1) + g**Integer(3) + g**Integer(6))

@helper
def rregtm_f2(a):
    return rregtm_f2g(rregtm_g(a))

# equation 3

@helper
def rregtm_f(rs, z, xt, xs0, xs1, ts0, ts1):
    return (
        f_pbe(rs, z, xt, xs0, xs1) + rregtm_f2(scan_alpha(z, xt, ts0, ts1))*(
        + scan_e0(rs, z, XT2S*xt)
        - f_pbe(rs, z, xt, xs0, xs1)
        )
    )

def f(rs, z, xt, xs0, xs1, us0, us1, ts0, ts1):
    return scan_f(rs, z, xt, xs0, xs1, ts0, ts1)

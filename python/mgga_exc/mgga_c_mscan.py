"""
 Copyright (C) 2025 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc

from libxc_codegen import *  # noqa: F401, F403
from mgga_x_mscan import *  # $include
from mgga_c_scan import *  # $include

TYPE = "mgga_exc"

@helper
def mscan_f(rs, z, xt, xs0, xs1, ts0, ts1):
    return (
        f_pbe(rs, z, xt, xs0, xs1) + scan_f_alpha(mscan_alpha(rs, z, xt, xs0, xs1, ts0, ts1))*(
        + scan_e0(rs, z, XT2S*xt)
        - f_pbe(rs, z, xt, xs0, xs1)
        )
    )

def f(rs, z, xt, xs0, xs1, us0, us1, ts0, ts1):
    return mscan_f(rs, z, xt, xs0, xs1, ts0, ts1)

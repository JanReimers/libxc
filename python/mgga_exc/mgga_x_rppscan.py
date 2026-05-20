"""
 Copyright (C) 2021 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_x_rppscan_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_x_rppscan_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403
from mgga_x_scan import *  # $include
from mgga_x_r2scan import *  # $include
from mgga_x_rscan import *  # $include

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_x_rppscan_params"

# r++SCAN is obtained from rSCAN by replacing the definition of alpha
@helper
def rscan_alpha(rs, z, x, t):
    return r2scan_alpha(x, t)

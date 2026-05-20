"""
 Copyright (C) 2019 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_c_rppscan_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_c_rppscan_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403
from mgga_c_scan import *  # $include
from mgga_c_r2scan import *  # $include
from mgga_c_rscan import *  # $include

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_c_rppscan_params"

# r++SCAN is obtained from rSCAN by using the r2SCAN definition of alpha
@helper
def rscan_alpha(rs, z, xt, ts0, ts1):
    return r2scan_alpha(z, xt, ts0, ts1)

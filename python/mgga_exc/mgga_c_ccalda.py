"""
 Copyright (C) 2022 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_c_ccalda_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_c_ccalda_params * ) (p->params);

from libxc_codegen import *  # noqa: F401, F403
from mgga_c_cc import *  # $include

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_c_ccalda_params"

# equation 7; note that CCaLDA uses non-spin-polarized quantities
# unlike many other meta-GGAs
params_a_c = param("c")

@helper
def ccalda_alpha(z, xt, ts0, ts1):
    return (t_total(z, ts0, ts1) - xt**Integer(2)/Integer(8)) / K_FACTOR_C * Integer(2)**(Integer(2)/Integer(3))

# equation 10

@helper
def ccalda_f_alpha(a):
    return (Integer(1) + params_a_c) * a / (Integer(1) + params_a_c * a)

# functional is defined by equation 9, use short hand to avoid mistakes

@helper
def f_ccalda0(f_alpha, f_cc, f_pw):
    return f_alpha*f_cc + (Integer(1)-f_alpha)*f_pw

# with real arguments

@helper
def f_ccalda(rs, z, xt, ts0, ts1):
    return f_ccalda0(ccalda_f_alpha(ccalda_alpha(z, xt, ts0, ts1)), f_cc(rs, z, xt, ts0, ts1), f_pw(rs, z))

def f(rs, z, xt, xs0, xs1, us0, us1, ts0, ts1):
    return f_ccalda(rs, z, xt, ts0, ts1)

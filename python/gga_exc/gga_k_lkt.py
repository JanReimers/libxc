"""
 Copyright (C) 2020 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc
# prefix:
#   gga_k_lkt_params *params;
#
#   assert(p->params != NULL);
#   params = (gga_k_lkt_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

params_a_a = param_default("a")

# The m_min avoids divisions by zero

@helper
def lkt_f0(s):
    return Integer(1)/cosh(params_a_a * m_min(Integer(200), s)) + Integer(5)*s**Integer(2)/Integer(3)

@helper
def lkt_f(x):
    return lkt_f0(gga_s(x))

def f(rs, z, xt, xs0, xs1):
    return gga_kinetic(lkt_f, rs, z, xs0, xs1)

TYPE = "gga_exc"
PARAMS_STRUCT = "gga_k_lkt_params"

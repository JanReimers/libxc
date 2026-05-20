"""
 Copyright (C) 2020 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc
# prefix:
#   gga_c_ccdf_params *params;
#
#   assert(p->params != NULL);
#   params = (gga_c_ccdf_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

params_a_c1 = param("c1")
params_a_c2 = param("c2")
params_a_c3 = param("c3")
params_a_c4 = param("c4")
params_a_c5 = param("c5")

# Equation (26)

@helper
def f_ccdf(rs, z, xt, xs0, xs1):
    return params_a_c1 / (Integer(1) + params_a_c2*n_total(rs)**(-Integer(1)/Integer(3))) * (Integer(1) - params_a_c3 / (Integer(1) + exp(-params_a_c4*(XT2S*xt - params_a_c5))))

def f(rs, z, xt, xs0, xs1):
    return f_ccdf(rs, z, xt, xs0, xs1)

TYPE = "gga_exc"
PARAMS_STRUCT = "gga_c_ccdf_params"

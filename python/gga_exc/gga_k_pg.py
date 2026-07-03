"""
 Copyright (C) 2020 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc
# prefix:
#   gga_k_pg_params *params;
#
#   assert(p->params != NULL);
#   params = (gga_k_pg_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

params_a_pg_mu = param_default("pg_mu")

@helper
def pg_f0(s):
    return Integer(5)/Integer(3)*s**Integer(2) + exp(-params_a_pg_mu * s**Integer(2))

@helper
def pg_f(x):
    return pg_f0(gga_s(x))

def f(rs, z, xt, xs0, xs1):
    return gga_kinetic(pg_f, rs, z, xs0, xs1)

TYPE = "gga_exc"
PARAMS_STRUCT = "gga_k_pg_params"

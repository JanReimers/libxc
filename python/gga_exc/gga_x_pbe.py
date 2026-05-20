"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc
# prefix:
#   gga_x_pbe_params *params;
#
#   assert(p->params != NULL);
#   params = (gga_x_pbe_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

TYPE = "gga_exc"
PARAMS_STRUCT = "gga_x_pbe_params"

# standard PBE
# $ifdef gga_x_pbe_params
# params_a_kappa := 0.8040
# params_a_mu := 0.2195149727645171
# $endif

# PBE_SOL
# $ifdef gga_x_pbe_sol_params
# params_a_kappa := 0.8040
# params_a_mu := MU_GE
# $endif

# $ifdef gga_x_pbe_tca_params
# params_a_kappa := 1.227
# params_a_mu := 0.2195149727645171
# $endif
params_a_kappa = param("kappa")
params_a_mu = param("mu")

@helper
def pbe_f0(s):
    return Integer(1) + params_a_kappa*(Integer(1) - params_a_kappa/(params_a_kappa + params_a_mu*s**Integer(2)))

@helper
def pbe_f(x):
    return pbe_f0(X2S*x)

def f(rs, z, xt, xs0, xs1):
    return gga_exchange(pbe_f, rs, z, xs0, xs1)

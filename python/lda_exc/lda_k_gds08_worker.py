"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: lda_exc
# prefix:
#   lda_k_gds08_params *params;
#
#   assert(p->params != NULL);
#   params = (lda_k_gds08_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

params_a_A = param_default("A")
params_a_B = param_default("B")
params_a_C = param_default("C")

@helper
def gds08_fs(rs, z):
    return (
        (Integer(1) + z)/Integer(2) *(
        + params_a_A
        + params_a_B*log(Integer(2)*n_spin(rs, z))
        + params_a_C*log(Integer(2)*n_spin(rs, z))**Integer(2)
        )
    )

# Eq. (12)

@helper
def gds08_f(rs, z):
    return (
        + my_piecewise3(screen_dens(rs,  z), Integer(0), gds08_fs(rs, z_thr( z)))
        + my_piecewise3(screen_dens(rs, -z), Integer(0), gds08_fs(rs, z_thr(-z)))
    )

def f(rs, z):
    return gds08_f(rs, z)

TYPE = "lda_exc"
PARAMS_STRUCT = "lda_k_gds08_params"

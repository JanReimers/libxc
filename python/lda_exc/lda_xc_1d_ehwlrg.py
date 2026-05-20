"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: lda_exc
# prefix:
#   lda_xc_1d_ehwlrg_params *params;
#
#   assert(p->params != NULL);
#   params = (lda_xc_1d_ehwlrg_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

define('xc_dimensions_1d')

params_a_a1 = param("a1")
params_a_a2 = param("a2")
params_a_a3 = param("a3")
params_a_alpha = param("alpha")

def f(rs, zeta):
    return (
        \
        (params_a_a1 + params_a_a2*n_total(rs) + params_a_a3*n_total(rs)**Integer(2)) * n_total(rs)**params_a_alpha
    )

TYPE = "lda_exc"
PARAMS_STRUCT = "lda_xc_1d_ehwlrg_params"

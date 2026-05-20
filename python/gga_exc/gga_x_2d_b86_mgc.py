"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc

from libxc_codegen import *  # noqa: F401, F403

TYPE = "gga_exc"

# $define xc_dimensions_2d
_2d_b86_mgc_beta = 0.003317

_2d_b86_mgc_gamma = 0.008323

@helper
def _2d_b86_mgc_f(x):
    return 1 + _2d_b86_mgc_beta/X_FACTOR_2D_C*x**2/(1 + _2d_b86_mgc_gamma*x**2)**(3/4)

def f(rs, zeta, xt, xs0, xs1):
    return gga_exchange(_2d_b86_mgc_f, rs, zeta, xs0, xs1)

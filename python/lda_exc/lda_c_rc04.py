"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: lda_exc

from libxc_codegen import *  # noqa: F401, F403

TYPE = "lda_exc"

AA = -0.655868

BB = 4.888270

CC = 3.177037

DD = 0.897889

@helper
def phi(z):
    return 1/2*(opz_pow_n(z,2/3) + opz_pow_n(-z,2/3))

@helper
def f_rc04(rs, zeta):
    return phi(zeta)**3 * (AA*atan(BB + CC*rs) + DD)/rs

def f(rs, zeta):
    return f_rc04(rs, zeta)

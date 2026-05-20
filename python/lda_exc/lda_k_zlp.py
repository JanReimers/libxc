"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: lda_exc

from libxc_codegen import *  # noqa: F401, F403

TYPE = "lda_exc"

@helper
def f_zeta_k(z):
    return 1/2*(opz_pow_n(z,5/3) + opz_pow_n(-z,5/3))

c1 = 3.2372*RS_FACTOR

c2 = 0.00196*RS_FACTOR

def f(rs, zeta):
    return (
        c1*f_zeta_k(zeta)/rs**2
        * (1 - c2/rs*log(1 + rs/c2))
    )

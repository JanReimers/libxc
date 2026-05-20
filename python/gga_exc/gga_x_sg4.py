"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc

from libxc_codegen import *  # noqa: F401, F403

sg4_mu1 = Float('0.042')

sg4_mu2 = Float('0.26') - sg4_mu1

sg4_nu_MGE4 = -Float('0.195')

sg4_k2 = -sg4_mu2**Integer(2)/sg4_nu_MGE4

sg4_k1 = Float('0.804') - sg4_k2

@helper
def sg4_f0(s):
    return (
        Integer(1) + sg4_k1 + sg4_k2
        - sg4_k1*(Integer(1) - sg4_mu1*s**Integer(2)/sg4_k1)/(Integer(1) - (sg4_mu1*s**Integer(2)/sg4_k1)**Integer(5))
        - sg4_k2/(Integer(1) + sg4_mu2*s**Integer(2)/sg4_k2)
    )

@helper
def sg4_f(x):
    return sg4_f0(X2S*x)

def f(rs, zeta, xt, xs0, xs1):
    return gga_exchange(sg4_f, rs, zeta, xs0, xs1)

TYPE = "gga_exc"

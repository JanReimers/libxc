"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc

from libxc_codegen import *  # noqa: F401, F403

rge2_kappa = Float('0.8040')

@helper
def rge2_den(s):
    return rge2_kappa + Integer(1)*MU_GE*s**Integer(2) + MU_GE**Integer(2)*s**Integer(4)/rge2_kappa

@helper
def rge2_f0(s):
    return Integer(1) + rge2_kappa * (Integer(1) - rge2_kappa/rge2_den(s))

@helper
def rge2_f(x):
    return rge2_f0(X2S * x)

def f(rs, zeta, xt, xs0, xs1):
    return gga_exchange(rge2_f, rs, zeta, xs0, xs1)

TYPE = "gga_exc"

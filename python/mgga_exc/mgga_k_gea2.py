"""
 Copyright (C) 2020 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc

from libxc_codegen import *  # noqa: F401, F403

TYPE = "mgga_exc"

@helper
def gea2_s(x):
    return X2S*x

@helper
def gea2_q(u):
    return X2S**Integer(2)*u

@helper
def gea2_f0(s, q):
    return Integer(1) + Integer(5)/Integer(27)*s**Integer(2) + Integer(20)/Integer(9)*q

@helper
def gea2_f(x, u):
    return gea2_f0(gea2_s(x), gea2_q(u))

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_kinetic(gea2_f, rs, z, xs0, xs1, u0, u1)

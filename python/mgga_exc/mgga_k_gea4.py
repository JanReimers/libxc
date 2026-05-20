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
def gea4_s(x):
    return X2S*x

@helper
def gea4_q(u):
    return X2S**2*u

@helper
def gea4_f0(s, q):
    return 1 + 5/27*s**2 + 20/9*q + 8/81*q**2 - 1/9*s**2*q + 8/243*s**4

@helper
def gea4_f(x, u):
    return gea4_f0(gea4_s(x), gea4_q(u))

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_kinetic(gea4_f, rs, z, xs0, xs1, u0, u1)

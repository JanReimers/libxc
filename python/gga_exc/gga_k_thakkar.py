"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc

from libxc_codegen import *  # noqa: F401, F403

TYPE = "gga_exc"

@helper
def thakkar_f0(x):
    return 1 + 0.0055*x**2/(1 + 0.0253*x*asinh(x))

@helper
def thakkar_f1(x):
    return -0.072*x/(1 + 2*4**(1/3)*x)

@helper
def thakkar_f(x):
    return thakkar_f0(x) + thakkar_f1(x)

def f(rs, zeta, xt, xs0, xs1):
    return gga_kinetic(thakkar_f, rs, zeta, xs0, xs1)

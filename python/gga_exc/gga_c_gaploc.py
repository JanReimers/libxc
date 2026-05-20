"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc

from libxc_codegen import *  # noqa: F401, F403
from gga_c_gapc import *  # $include

TYPE = "gga_exc"

# The two parameters were fixed by fitting to the exact correlation
# energy per particle of the He atom
gaploc_b = 14.709046

gaploc_a1 = 6.54613 + 2

@helper
def gaploc_alpha(t):
    return (gaploc_a1 + 3*t**3)/(1 + t**3)

@helper
def gaploc_s(xt):
    return XT2S*xt

# override definition of gap_G

# The pre-factor is completely different from the one in

# Equation (7). I used the "gfac" from the original code.

@helper
def gap_G(rs, z, xt, par):
    return (
        (9*pi/4)**(2/3)/2.0
        * gaploc_s(xt)**(gaploc_alpha(gap_t(rs, z, xt)))/rs**2
        * (gaploc_b + gaploc_s(xt)**2)/(1 + gaploc_s(xt)**(gaploc_alpha(gap_t(rs, z, xt))))
    )

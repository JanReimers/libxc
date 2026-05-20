"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: lda_exc

from libxc_codegen import *  # noqa: F401, F403
from lda_x import *  # $include

TYPE = "lda_exc"

# params_a_alpha := 1
params_a_alpha = param("alpha")

@helper
def beta(rs):
    return (9*pi/4)**(1/3)/(rs*M_C)

@helper
def phi(rs):
    return 1 - 1.5*(sqrt(1 + beta(rs)**2)/beta(rs) - asinh(beta(rs))/beta(rs)**2)**2

def f(rs, z):
    return f_lda_x(rs, z)*phi(rs)

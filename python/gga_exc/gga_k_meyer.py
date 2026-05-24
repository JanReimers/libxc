"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc

from libxc_codegen import *  # noqa: F401, F403

# eqn (5)

@helper
def meyer_feta(y):
    return Integer(1)/Integer(2)*(Integer(1) + (Integer(1) - y**Integer(2))*log((Integer(1) + y)/m_abs(Integer(1) - y))/(Integer(2)*y))

# eqn (7)

@helper
def meyer_lambda(y):
    return (Integer(1) - meyer_feta(y)) / (Integer(3) * y**Integer(2) * meyer_feta(y))

# enhancement factor from eqn (1)

@helper
def meyer_f(x):
    return Integer(1) + meyer_lambda(X2S*x/Integer(6))*x**Integer(2)/(Integer(8)*K_FACTOR_C)

def f(rs, zeta, xt, xs0, xs1):
    return gga_kinetic(meyer_f, rs, zeta, xs0, xs1)

TYPE = "gga_exc"

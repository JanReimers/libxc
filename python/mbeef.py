"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""


from libxc_codegen import *  # noqa: F401, F403


mbeef_k = 6.5124

# PBEsol transformation

@helper
def mbeef_xi(p):
    return 2*p/(mbeef_k + p) - 1

# expansion is better than 1e-13 for large a

@helper
def mbeef_xj0(a):
    return - (1 - a**2)**3/(1 + a**3*(1 + a**3))

@helper
def mbeef_xj(a):
    return enforce_smooth_lr(mbeef_xj0, a, 1e4, 4)

# with(orthopoly)

@helper
def mbeef_expansion(x, t):
    return (
        sum((sum((+ mbeef_coefs[i][j]
        * legendre(j-1, mbeef_xi(X2S**2*x**2))
        * legendre(i-1, mbeef_xj((t - x**2/8)/K_FACTOR_C))) for i in range(1, (mbeef_n) + 1))) for j in range(1, (mbeef_n) + 1))
    )

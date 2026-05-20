"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""


from libxc_codegen import *  # noqa: F401, F403


# Equation (7) from the paper
params_a_b = param("b")
params_a_c = param("c")
params_a_e = param("e")
params_a_mu = param("mu")

@helper
def tpss_p(x):
    return X2S**2*x**2

@helper
def tpss_z(x, t):
    return x**2/(8*t)

@helper
def tpss_alpha(x, t):
    return (t - x**2/8)/K_FACTOR_C

@helper
def tpss_qb(x, t):
    return (
        \
        9/20 * (tpss_alpha(x, t) - 1)/sqrt(1 + params_a_b*tpss_alpha(x, t)*(tpss_alpha(x, t) - 1)) \
        + 2*tpss_p(x)/3
    )

# Equation (10) in all its glory

@helper
def tpss_fxnum(x, t):
    return (
        \
        + (MU_GE + params_a_c*tpss_z(x, t)**tpss_ff(tpss_z(x, t))/(1 + tpss_z(x, t)**2)**2)*tpss_p(x) \
        + 146/2025 * tpss_qb(x, t)**2 \
        - 73/405 * tpss_qb(x, t) * sqrt(1/2*(9/25*tpss_z(x, t)**2 + tpss_p(x)**2)) \
        + MU_GE**2/tpss_kappa(x, t) * tpss_p(x)**2 \
        + 2*sqrt(params_a_e)*MU_GE*9/25*tpss_z(x, t)**2 \
        + params_a_e*params_a_mu*tpss_p(x)**3
    )

@helper
def tpss_fxden(x):
    return (
        \
        (1 + sqrt(params_a_e)*tpss_p(x))**2
    )

@helper
def tpss_fx(x, t):
    return tpss_fxnum(x, t)/tpss_fxden(x)

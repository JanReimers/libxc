"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc

from libxc_codegen import *  # noqa: F401, F403

TYPE = "gga_exc"

wc_mu = 0.2195149727645171

wc_c = (146/2025)*(4/9) - (73/405)*(2/3) + (wc_mu - MU_GE)

wc_kappa = KAPPA_PBE

@helper
def wc_f0_aux(s):
    return wc_kappa + MU_GE * s**2 + (wc_mu - MU_GE) * s**2 * exp(-s**2) + log(1 + wc_c * s**4)

@helper
def wc_f0(s):
    return 1 + wc_kappa*(1 - wc_kappa/wc_f0_aux(s))

@helper
def wc_f(x):
    return wc_f0(X2S*x)

def f(rs, z, xt, xs0, xs1):
    return gga_exchange(wc_f, rs, z, xs0, xs1)

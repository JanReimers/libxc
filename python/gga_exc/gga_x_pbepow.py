"""
 Copyright (C) 2017 M.A.L. Marques
               2020 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc

from libxc_codegen import *  # noqa: F401, F403

pbepow_kappa = KAPPA_PBE

pbepow_mu = Float('0.2195149727645171')

# pbepow_m has to be written in float format otherwise the code is converted to C

# in a numerically unstable way

pbepow_m = Float('100.0')

# The geometrical series 1 + pbepow_kappa/pbepow_m * add(pbepow_yy(X2S*s)^i, i=1..pbepow_m)

# is summed analytically and simplified

@helper
def pbepow_f0(s):
    return Integer(1) - pbepow_mu*s**Integer(2) * ( ((pbepow_m * pbepow_mu * s**Integer(2)) / (pbepow_m * pbepow_mu * s**Integer(2) + pbepow_kappa))**pbepow_m - Integer(1))

@helper
def pbepow_f(x):
    return pbepow_f0(gga_s(x))

def f(rs, z, xt, xs0, xs1):
    return gga_exchange(pbepow_f, rs, z, xs0, xs1)

TYPE = "gga_exc"

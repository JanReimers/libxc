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

# is summed analytically and simplified. The closed form contains the bracket
# R^pbepow_m - 1 with R = m*mu*s^2 / (m*mu*s^2 + kappa). Neither single form is
# stable across all s, so split it at s = pbepow_s_cut with my_piecewise3:
#   - small s: the direct (R)^m - 1 -- smooth (polynomial) derivatives at s -> 0;
#     the s^(2m) it expands to overflows only at large s, which this branch never
#     reaches;
#   - large s: expm1(-m*log1p(kappa/(m*mu*s^2))) -- cancellation- and overflow-free
#     (-> -kappa/(mu*s^2)); its 1/s derivative terms are bounded for s > s_cut.
# Both branches agree to ~5 digits at the cut. (The earlier single expm1 form was
# exact for the energy but its derivative had a removable 0/0 singularity at s=0.)

pbepow_s_cut = Float('1.0')

@helper
def pbepow_f0(s):
    num = pbepow_m * pbepow_mu * s**Integer(2)
    bracket = my_piecewise3(
        s <= pbepow_s_cut,
        (num / (num + pbepow_kappa))**pbepow_m - Integer(1),
        xc_expm1(-pbepow_m * xc_log1p(pbepow_kappa/num)))
    return Integer(1) - pbepow_mu*s**Integer(2) * bracket

@helper
def pbepow_f(x):
    return pbepow_f0(gga_s(x))

def f(rs, z, xt, xs0, xs1):
    return gga_exchange(pbepow_f, rs, z, xs0, xs1)

TYPE = "gga_exc"

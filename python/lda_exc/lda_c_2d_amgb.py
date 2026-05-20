"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: lda_exc

from libxc_codegen import *  # noqa: F401, F403

TYPE = "lda_exc"

# $define xc_dimensions_2d
amgb_aa = maple_list([ -0.1925,     0.117331,    0.0234188 ])

amgb_bb = maple_list([  0.0863136, -3.394e-2,   -0.037093  ])

amgb_cc = maple_list([  0.0572384, -7.66765e-3,  0.0163618 ])

amgb_ee = maple_list([  1.0022,     0.4133,      1.424301  ])

amgb_ff = maple_list([ -0.02069,    0,         0       ])

amgb_gg = maple_list([  0.33997,    6.68467e-2,  0       ])

amgb_hh = maple_list([  1.747e-2,   7.799e-4,    1.163099  ])

amgb_ax = -4/(3*pi*sqrt(2))

amgb_beta = 1.3386

amgb_dd = maple_list([(-amgb_aa[i]*amgb_hh[i]) for i in range(1, (3) + 1)])

@helper
def amgb_alpha(i, rs):
    return (
        amgb_aa[i]
        + (amgb_bb[i]*rs + amgb_cc[i]*rs**2 + amgb_dd[i]*rs**3)
        * log(1 + 1/(amgb_ee[i]*rs + amgb_ff[i]*rs**1.5 + amgb_gg[i]*rs**2 + amgb_hh[i]*rs**3))
    )

@helper
def amgb_ex6(rs, z):
    return (
        -4*sqrt(2)/(3*pi*rs)
        * (f_zeta_2d(z) - 1 - 3/8*z**2 - 3/128*z**4)
    )

@helper
def f_amgb(rs, z):
    return amgb_alpha(1, rs) + amgb_alpha(2, rs)*z**2 + amgb_alpha(3, rs)*z**4 + (exp(-amgb_beta*rs) - 1)*amgb_ex6(rs, z)

def f(rs, z):
    return f_amgb(rs, z)

"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""


from libxc_codegen import *  # noqa: F401, F403


# These numbers are taken from the original reference, but divided by
# two to convert from Rydbergs to Hartrees
A_vwn = maple_list([ 0.0310907, 0.01554535, -1/(6*pi**2)])

b_vwn = maple_list([ 3.72744,   7.06042,    1.13107  ])

c_vwn = maple_list([12.9352,   18.0578,    13.0045   ])

x0_vwn = maple_list([-0.10498,  -0.32500,   -0.0047584])

A_rpa = maple_list([ 0.0310907,  0.01554535,  -1/(6*pi**2)])

b_rpa = maple_list([13.0720,    20.1231,      1.06835  ])

c_rpa = maple_list([42.7198,   101.578,      11.4813   ])

x0_rpa = maple_list([-0.409286,  -0.743294,   -0.228344 ])

@helper
def Q_vwn(b, c):
    return sqrt(4*c - b**2)

@helper
def f1_vwn(b, c):
    return 2*b/Q_vwn(b, c)

@helper
def f2_vwn(b, c, x0):
    return b*x0/(x0**2 + b*x0 + c)

@helper
def f3_vwn(b, c, x0):
    return 2*(2*x0 + b)/Q_vwn(b, c)

fpp_vwn = 4/(9*(2**(1/3) - 1))

@helper
def fx_vwn(b, c, rs):
    return rs + b*sqrt(rs) + c

@helper
def f_aux(A, b, c, x0, rs):
    return (
        A*(
        + log(rs/fx_vwn(b, c, rs))
        + (f1_vwn(b, c) - f2_vwn(b, c, x0)*f3_vwn(b, c, x0))*atan(Q_vwn(b, c)/(2*sqrt(rs) + b))
        - f2_vwn(b, c, x0)*log((sqrt(rs) - x0)**2/fx_vwn(b, c, rs))
        )
    )

@helper
def DMC(rs, z):
    return (
        + f_aux(A_vwn[2], b_vwn[2], c_vwn[2], x0_vwn[2], rs)
        - f_aux(A_vwn[1], b_vwn[1], c_vwn[1], x0_vwn[1], rs)
    )

@helper
def DRPA(rs, z):
    return (
        + f_aux(A_rpa[2], b_rpa[2], c_rpa[2], x0_rpa[2], rs)
        - f_aux(A_rpa[1], b_rpa[1], c_rpa[1], x0_rpa[1], rs)
    )

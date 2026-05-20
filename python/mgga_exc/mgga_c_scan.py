"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc

from libxc_codegen import *  # noqa: F401, F403
from gga_c_scan_e0 import *  # $include
from mgga_x_scan import *  # $include

TYPE = "mgga_exc"

params_a_c1 = param("c1")
params_a_c2 = param("c2")
params_a_d = param("d")

scan_b1c = Float('0.0285764')

scan_b2c = Float('0.0889')

scan_b3c = Float('0.125541')

@helper
def scan_eclda0(rs):
    return -scan_b1c/(Integer(1) + scan_b2c*sqrt(rs) + scan_b3c*rs)

scan_chi_infty = Float('0.12802585262625815')

@helper
def scan_g_infty(s):
    return Integer(1)/(Integer(1) + Integer(4)*scan_chi_infty*s**Integer(2))**(Integer(1)/Integer(4))

# in the paper it is 2.3631

scan_G_cnst = Float('2.363')

@helper
def scan_Gc(z):
    return (Integer(1) - scan_G_cnst*(Integer(2)**(Integer(1)/Integer(3)) - Integer(1))*f_zeta(z))*(Integer(1) - z**Integer(12))

@helper
def scan_H0(rs, s):
    return scan_b1c*log(Integer(1) + (exp(-scan_eclda0(rs)/scan_b1c) - Integer(1))*(Integer(1) - scan_g_infty(s)))

@helper
def scan_e0(rs, z, s):
    return (scan_eclda0(rs) + scan_H0(rs, s))*scan_Gc(z)

@helper
def scan_alpha(z, xt, ts0, ts1):
    return (t_total(z, ts0, ts1) - xt**Integer(2)/Integer(8))/(K_FACTOR_C*t_total(z, Integer(1), Integer(1)))

# set parameters of f_alpha

# params_a_c1 := 0.64

# params_a_c2 := 1.5

# params_a_d := 0.7

@helper
def scan_f(rs, z, xt, xs0, xs1, ts0, ts1):
    return (
        f_pbe(rs, z, xt, xs0, xs1) + scan_f_alpha(scan_alpha(z, xt, ts0, ts1))*(
        + scan_e0(rs, z, XT2S*xt)
        - f_pbe(rs, z, xt, xs0, xs1)
        )
    )

def f(rs, z, xt, xs0, xs1, us0, us1, ts0, ts1):
    return scan_f(rs, z, xt, xs0, xs1, ts0, ts1)

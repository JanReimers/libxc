"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc

from libxc_codegen import *  # noqa: F401, F403

params_a_c1 = param_default("c1")
params_a_c2 = param_default("c2")
params_a_d = param_default("d")

# SCAN f_alpha parameters. mgga_c_scan has no params struct, so these
# bakes must be in scope when the includes below are evaluated (Python
# is eager, unlike Maple). The $ifndef guard lets an includer such as
# mgga_c_revscan override these values: set its own first, then
# $define the sentinel before $include "mgga_c_scan.mpl".
if not defined('_mgga_c_scan_f_alpha_baked'):
  define('_mgga_c_scan_f_alpha_baked')
  params_a_c1 = Float('0.64')
  params_a_c2 = Float('1.5')
  params_a_d = Float('0.7')

include('gga_c_scan_e0')
include('mgga_x_scan')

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

# parameters of f_alpha are baked above, before the $include's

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

TYPE = "mgga_exc"

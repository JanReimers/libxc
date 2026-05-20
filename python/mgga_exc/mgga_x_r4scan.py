"""
 Copyright (C) 2021 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_x_r4scan_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_x_r4scan_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403
from mgga_x_r2scan import *  # $include

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_x_r4scan_params"

# r4SCAN is obtained from r2SCAN by replacing the enhancement factor

# df2 ~= -0.9353000875519996
params_a_eta = param("eta")
params_a_k1 = param("k1")
params_a_da4 = param("da4")
params_a_dp4 = param("dp4")

@helper
def df2(ff):
    return sum((i*ff[9-i]) for i in range(1, (8) + 1))

# df4 ~=  0.8500359204920018

@helper
def df4(ff):
    return sum(((i-1)*(i-2)*ff[9-i]) for i in range(2, (8) + 1))

# eq 53

Cn = (20/27 + params_a_eta*5/3)

# eq 61

@helper
def Caa(ff):
    return 73/5000 - df4(ff)/2*(scan_h0x-1)

# eq 62

@helper
def Cpa(ff):
    return 511/13500 - 73/1500*params_a_eta - df2(ff)*(Cn*C2(ff)+MU_GE)

# eq 63

@helper
def Cpp(ff):
    return 146/2025*(params_a_eta*3/4 + 2/3)**2 - 73/405*(params_a_eta*3/4 + 2/3) + (Cn * C2(ff) + MU_GE)**2 / params_a_k1

# eq 59

@helper
def r4scan_dF(ff, p, a):
    return (C2(ff) * ((1-a)-Cn*p) + Caa(ff)*(1-a)**2 + Cpa(ff)*p*(1-a) + Cpp(ff)*p**2)*r4scan_dFdamp(p,a)

# eq 60

@helper
def r4scan_dFdamp(p, a):
    return 2*a**2/(1+a**4) * exp(-(1-a)**2/params_a_da4**2 - p**2/params_a_dp4**4)

@helper
def r4scan_f(x, u, t):
    return (scan_h1x(r2scan_x(scan_p(x), rscan_fx)) + r2scan_f_alpha(r2scan_alpha(x, t), rscan_fx) * (scan_h0x - scan_h1x(r2scan_x(scan_p(x), rscan_fx))) + r4scan_dF(rscan_fx, scan_p(x), r2scan_alpha(x, t)))*scan_gx(x)

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_exchange(r4scan_f, rs, z, xs0, xs1, u0, u1, t0, t1)

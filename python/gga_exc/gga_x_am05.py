"""
 Copyright (C) 2017 M.A.L. Marques
               2019 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc
# prefix:
#   gga_x_am05_params *params;
#
#   assert(p->params != NULL);
#   params = (gga_x_am05_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

TYPE = "gga_exc"
PARAMS_STRUCT = "gga_x_am05_params"

params_a_c = param("c")
params_a_alpha = param("alpha")

am05_d = 28.23705740248932030511071641312341561894

# POW(CBRT(4/3) * 2*M_PI/3, 4)

@helper
def am05_csi(s):
    return (3/2 * LambertW(s**(3/2) / (2*sqrt(6))))**(2/3)

@helper
def am05_fb(s):
    return pi/3 * s/(am05_csi(s) * (am05_d + am05_csi(s)**2)**(1/4))

@helper
def am05_flaa(s):
    return (1 + params_a_c*s**2)/(1 + params_a_c*s**2/am05_fb(s))

@helper
def am05_XX(s):
    return 1 - params_a_alpha*s**2/(1 + params_a_alpha*s**2)

@helper
def am05_f(x):
    return am05_XX(X2S*x) + (1 - am05_XX(X2S*x))*am05_flaa(X2S*x)

def f(rs, zeta, xt, xs0, xs1):
    return gga_exchange(am05_f, rs, zeta, xs0, xs1)

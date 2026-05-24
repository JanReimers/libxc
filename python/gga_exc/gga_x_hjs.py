"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc
# prefix:
#   gga_x_hjs_params *params;
#
#   assert(p->params != NULL);
#   params = (gga_x_hjs_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

params_a_a = param_default("a")
params_a_b = param_default("b")

hjs_AA = Float('0.757211')

hjs_BB = -Float('0.106364')

hjs_CC = -Float('0.118649')

hjs_DD = Float('0.609650')

@helper
def hjs_fH(s):
    return sum((params_a_a[i]*s**(Integer(1)+i)) for i in range(Integer(1), (Integer(6)) + Integer(1)))/(Integer(1) + sum((params_a_b[i]*s**i) for i in range(Integer(1), (Integer(9)) + Integer(1))))

# The m_max functions are necessary as in some cases the arguments of the

# sqrt become negative

@helper
def hjs_zeta(s):
    return m_max(s**Integer(2)*hjs_fH(s), Float('1e-10'))

@helper
def hjs_eta(s):
    return m_max(hjs_AA + hjs_zeta(s), Float('1e-10'))

@helper
def hjs_lambda(s):
    return hjs_DD + hjs_zeta(s)

@helper
def hjs_chi(rs, z, s):
    return nu(rs, z)/sqrt(hjs_lambda(s) + nu(rs, z)**Integer(2))

@helper
def hjs_fF(rs, z, s):
    return Integer(1) - s**Integer(2)/(Integer(27)*hjs_CC*(Integer(1) + s**Integer(2)/Integer(4))) - hjs_zeta(s)/(Integer(2)*hjs_CC)

@helper
def hjs_fG(rs, z, s):
    return (
        - Integer(2)/Integer(5)  * hjs_CC*hjs_fF(rs, z, s)*hjs_lambda(s)
        - Integer(4)/Integer(15) * hjs_BB*hjs_lambda(s)**Integer(2)
        - Integer(6)/Integer(5)  * hjs_AA*hjs_lambda(s)**Integer(3)
        - hjs_lambda(s)**(Integer(7)/Integer(2))*(Integer(4)/Integer(5)*sqrt(pi) + Integer(12)/Integer(5)*(sqrt(hjs_zeta(s)) - sqrt(hjs_eta(s))))
    )

@helper
def hjs_f1(rs, z, s):
    return (
        + hjs_AA
        - Integer(4)/Integer(9) * hjs_BB*(Integer(1) - hjs_chi(rs, z, s))/hjs_lambda(s)
        - Integer(2)/Integer(9) * hjs_CC*hjs_fF(rs, z, s)*(Integer(2) - Integer(3)*hjs_chi(rs, z, s) + hjs_chi(rs, z, s)**Integer(3))/hjs_lambda(s)**Integer(2)
        - Integer(1)/Integer(9) * hjs_fG(rs, z, s)*(Integer(8) - Integer(15)*hjs_chi(rs, z, s) + Integer(10)*hjs_chi(rs, z, s)**Integer(3) - Integer(3)*hjs_chi(rs, z, s)**Integer(5))/hjs_lambda(s)**Integer(3)
        + Integer(2)*nu(rs, z)*(sqrt(hjs_zeta(s) + nu(rs, z)**Integer(2)) -  sqrt(hjs_eta(s) + nu(rs, z)**Integer(2)))
        + Integer(2)*hjs_zeta(s)*log((nu(rs, z) + sqrt(hjs_zeta(s) + nu(rs, z)**Integer(2)))/(nu(rs, z) + sqrt(hjs_lambda(s) + nu(rs, z)**Integer(2))))
        - Integer(2)*hjs_eta(s)*log((nu(rs, z) + sqrt(hjs_eta(s) + nu(rs, z)**Integer(2)))/(nu(rs, z) + sqrt(hjs_lambda(s) + nu(rs, z)**Integer(2))))
    )

@helper
def hjs_fx(rs, z, x):
    return hjs_f1(rs, z, X2S*x)

def f(rs, z, xt, xs0, xs1):
    return gga_exchange_nsp(hjs_fx, rs, z, xs0, xs1)

TYPE = "gga_exc"
PARAMS_STRUCT = "gga_x_hjs_params"

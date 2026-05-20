"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: lda_exc
# prefix:
#   lda_xc_ksdt_params *params;
#
#   assert(p->params != NULL);
#   params = (lda_xc_ksdt_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

TYPE = "lda_exc"
PARAMS_STRUCT = "lda_xc_ksdt_params"

params_a_T = param("T")
params_a_thetaParam = param("thetaParam")
params_a_b_0_ = param("b_0_")
params_a_c_0_ = param("c_0_")
params_a_d_0_ = param("d_0_")
params_a_e_0_ = param("e_0_")
params_a_b_1_ = param("b_1_")
params_a_c_1_ = param("c_1_")
params_a_d_1_ = param("d_1_")
params_a_e_1_ = param("e_1_")

g = maple_list([2/3, -0.0139261, 0.183208])

l = maple_list([1.064009, 0.572565])

@helper
def alpha(t, rs):
    return 2 - (g[1] + g[2]*rs)/(1 + g[3]*rs)*exp(-t*(l[1] + l[2]*t*sqrt(rs)))

@helper
def phi(malpha, z):
    return (opz_pow_n(z,malpha) + opz_pow_n(-z,malpha) - 2)/(2**malpha - 2)

lambda_ = (4/(9*pi))**(1/3)

a0 = 1/(pi*lambda_)

a = maple_list([0.750, 3.043630, -0.0922700, 1.703500, 8.310510, 5.11050])

@helper
def aa(t):
    return a0*tanh(1/t)*(a[1] + a[2]*t**2 + a[3]*t**3 + a[4]*t**4)/(1 + a[5]*t**2 + a[6]*t**4)

@helper
def bb(b, t):
    return tanh(1/sqrt(t))*(b[1] + b[2]*t**2 + b[3]*t**4)/(1 + b[4]*t**2 + b[5]*t**4)

@helper
def dd(d, t):
    return bb(d, t)

@helper
def ee(e, t):
    return tanh(1/t)*(e[1] + e[2]*t**2 + e[3]*t**4)/(1 + e[4]*t**2 + e[5]*t**4)

@helper
def cc(c, e, t):
    return (c[1] + c[2]*exp(-c[3]/t))*ee(e, t)

@helper
def fxc(omega, b, c, d, e, rs, t):
    return -(omega*aa(t) + bb(b, t)*sqrt(rs) + cc(c, e, t)*rs)/(rs*(1 + dd(d, t)*sqrt(rs) + ee(e, t)*rs))

# (T/T_F)*opz_pow_n(z,2/3)

@helper
def mtt(rs, z):
    return 2*(4/(9*pi))**(2/3)*params_a_T*rs**2*(1 + params_a_thetaParam*z)**(2/3)

def f(rs, z):
    return (
        + fxc(1,
        params_a_b_0_, params_a_c_0_, params_a_d_0_, params_a_e_0_,
        rs, mtt(rs, z))*(1 - phi(alpha(mtt(rs, z), rs), z))
        + fxc(2**(1/3),
        params_a_b_1_, params_a_c_1_, params_a_d_1_, params_a_e_1_,
        rs, mtt(rs, z)/2**(2/3))*phi(alpha(mtt(rs, z), rs), z)
    )

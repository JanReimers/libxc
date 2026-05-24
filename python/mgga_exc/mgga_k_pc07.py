"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_k_pc07_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_k_pc07_params * ) (p->params);

from libxc_codegen import *  # noqa: F401, F403

params_a_a = param_default("a")
params_a_b = param_default("b")

@helper
def pc07_p(x):
    return X2S**Integer(2)*x**Integer(2)

@helper
def pc07_q(u):
    return X2S**Integer(2)*u

# Equation (15) redefined with decaying exponentials to avoid inf/inf situations

@helper
def pc07_fab0(z):
    return exp(-params_a_a*params_a_b/z) * (Integer(1)+exp(-params_a_a/(params_a_a-z)))**params_a_b/(exp(-params_a_a/z) + exp(-params_a_a/(params_a_a-z)))**params_a_b

# The function is ill-behaving at z=0 and z=a.

# However, it also goes to 0 and 1 very quickly near these points.

# pc07_fab0(params_a_a/40) is ~ 1.6e-17, which is smaller than machine epsilon.

pc07_thr = Integer(1)/Integer(40)

pc07_zlo = pc07_thr*params_a_a

pc07_zhi = (Integer(1)-pc07_thr)*params_a_a

@helper
def pc07_fab(z):
    return my_piecewise5(z<=pc07_zlo, Integer(0), z>=pc07_zhi, Integer(1), pc07_fab0( m_min(pc07_zhi, m_max(pc07_zlo, z)) ) )

# Equation (7)

@helper
def pc07_Delta(x, u):
    return Integer(8)*pc07_q(u)**Integer(2)/Integer(81) - pc07_p(x)*pc07_q(u)/Integer(9) + Integer(8)*pc07_p(x)**Integer(2)/Integer(243)

@helper
def pc07_f_W(x):
    return Integer(5)*pc07_p(x)/Integer(3)

# Equation (8)

@helper
def pc07_GE4(x, u):
    return Integer(1) + Integer(5)*pc07_p(x)/Integer(27) + Integer(20)*pc07_q(u)/Integer(9) + pc07_Delta(x, u)

# Equation (11)

@helper
def pc07_GE4_M(x, u):
    return pc07_GE4(x, u)/sqrt(Integer(1) + pc07_Delta(x, u)**Integer(2)/(Integer(1) + pc07_f_W(x))**Integer(2))

# Equation (17)

@helper
def pc07_f(x, u):
    return pc07_f_W(x) + (pc07_GE4_M(x, u) - pc07_f_W(x))*pc07_fab(pc07_GE4_M(x, u) - pc07_f_W(x))

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_kinetic(pc07_f, rs, z, xs0, xs1, u0, u1)

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_k_pc07_params"

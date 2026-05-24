"""
 Copyright (C) 2020 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_k_csk_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_k_csk_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

params_a_csk_a = param_default("csk_a")

@helper
def csk_p(x):
    return X2S**Integer(2)*x**Integer(2)

@helper
def csk_q(u):
    return X2S**Integer(2)*u

# Equation (21)

@helper
def csk_z(p, q):
    return Integer(20)/Integer(9)*q - Integer(40)/Integer(27)*p

# Equation (22)

#

# The function I(z) contains exp(-1/|z|^a) which is numerically

# challenging for small |z|. Because of this, we truncate the term

# close to z=0 for negative z, since I(z) -> 1 for small |z|.

# For positive z, I(z)=1 identically, because of the step function.

@helper
def csk_I_negz(z):
    return (Integer(1) - exp(-Integer(1)/m_abs(z)**params_a_csk_a))**(Integer(1)/params_a_csk_a)

csk_I_cutoff_small = (-log(DBL_EPSILON))**(-Integer(1)/params_a_csk_a)

csk_I_cutoff_large = (-log(Integer(1) - DBL_EPSILON))**(-Integer(1)/params_a_csk_a)

@helper
def csk_I(z):
    return (
        my_piecewise5(
        z < -csk_I_cutoff_large, Integer(0),
        z > -csk_I_cutoff_small, Integer(1),
        csk_I_negz(m_max(m_min(z, -csk_I_cutoff_small), -csk_I_cutoff_large))
        )
    )

@helper
def csk_f0(p, q, z):
    return Integer(1) + Integer(5)*p/Integer(3) + z*csk_I(z)

@helper
def csk_f(x, u):
    return csk_f0(csk_p(x), csk_q(u), csk_z(csk_p(x), csk_q(u)))

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_kinetic(csk_f, rs, z, xs0, xs1, u0, u1)

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_k_csk_params"

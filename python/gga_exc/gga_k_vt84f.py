"""
 Copyright (C) 2020 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc
# prefix:
#   gga_k_vt84f_params *params;
#
#   assert(p->params != NULL);
#   params = (gga_k_vt84f_params * ) (p->params);

from libxc_codegen import *  # noqa: F401, F403

params_a_mu = param_default("mu")
params_a_alpha = param_default("alpha")

st = Symbol("st")

# Equation (5)

@helper
def vt84f_f0_orig(s):
    return Integer(1) - params_a_mu*s**Integer(2)*exp(-params_a_alpha*s**Integer(2))/(Integer(1)+params_a_mu*s**Integer(2)) + (Integer(1)-exp(-params_a_alpha*s**Integer(4))) * (s**(-Integer(2)) - Integer(1)) + Integer(5)*s**Integer(2)/Integer(3)

# Since there's a term that looks hairy at small s, do a series expansion up to s^4. Since we want derivatives, we need to up the order of the Taylor series.

@helper
def vt84f_f0_series(s):
    return maple_eval(convert(maple_taylor(vt84f_f0_orig(st), st, Integer(0), Integer(9)), polynom), st, s)

# Glue the functions together

@helper
def vt84f_f0(s):
    return my_piecewise3(s <= sqrt(DBL_EPSILON), vt84f_f0_series(s), vt84f_f0_orig(m_max(s, sqrt(DBL_EPSILON))))

# Convert from x to s

@helper
def vt84f_f(x):
    return vt84f_f0(X2S*x)

def f(rs, z, xt, xs0, xs1):
    return gga_kinetic(vt84f_f, rs, z, xs0, xs1)

TYPE = "gga_exc"
PARAMS_STRUCT = "gga_k_vt84f_params"

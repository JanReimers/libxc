"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# replace: "mbrxc_x\(" -> "xc_mgga_x_mbrxc_get_x("

from libxc_codegen import *  # noqa: F401, F403

TYPE = "mgga_exc"
REPLACE = [
    ('mbrxc_x\\(', 'xc_mgga_x_mbrxc_get_x('),
]

y = Symbol("y")

mbrxc_a1 = 0.074746

mbrxc_a2 = 0.147

mbrxc_a3 = 0.0032

# This is the derivative of f = (1+x)^(5/3)*exp(-2/3*x)/(x - 3) = (32*Pi)^(2/3)/(6*Q)

@helper
def mbrxc_aux_dfdx(x):
    return -2/3 * (1 + x)**(2/3) * exp(-2*x/3) * (x**2 - 3*x + 6) / (x - 3)**2

class mbrxc_x(Function):
    def fdiff(self, argindex=1):
        Q, = self.args
        if argindex == 1:
            return - (32*pi)**(2/3)/6 * 1/(Q**2 * mbrxc_aux_dfdx(mbrxc_x(Q)))
        return 0

@helper
def mbrxc_Q(x, t):
    return mbrxc_a1*(2*t) - K_FACTOR_C + mbrxc_a2*x**2 + mbrxc_a3*x**4

# This is unstable for small x

@helper
def mbrxc_v0(x):
    return - (32*pi)**(1/3)/(8*X_FACTOR_C) * exp(x/3)*(8 - exp(-x)*(x**2 + 5*x + 8))/(x*(1 + x)**(1/3))

# so we use a series expansion for small x, remembering that we need

# up to 4th derivatives which means that we need to increase the

# truncation order by 4.

@helper
def mbrxc_v_smallq(x):
    return maple_eval(convert(maple_taylor(mbrxc_v0(y), y, 0, 9), polynom), y, x)

mbrxc_v_cutoff = DBL_EPSILON**(1/4)

@helper
def mbrxc_v(x):
    return my_piecewise3(x < mbrxc_v_cutoff, mbrxc_v_smallq(x), mbrxc_v0(m_max(x, mbrxc_v_cutoff)))

@helper
def mbrxc_f(x, u, t):
    return - mbrxc_v(mbrxc_x(mbrxc_Q(x, t)))/2

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_exchange(mbrxc_f, rs, z, xs0, xs1, u0, u1, t0, t1)

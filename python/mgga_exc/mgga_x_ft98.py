"""
 Copyright (C) 2021 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_x_ft98_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_x_ft98_params * ) (p->params);

from libxc_codegen import *  # noqa: F401, F403

params_a_a1 = param_default("a1")
params_a_b1 = param_default("b1")
params_a_a2 = param_default("a2")
params_a_b2 = param_default("b2")
params_a_a = param_default("a")
params_a_b = param_default("b")

# eq. 23

@helper
def ft98_f1(xi):
    return (Integer(1) + params_a_a1*xi)**(Integer(1)/Integer(2)) / (Integer(1) + params_a_b1*xi)**(Integer(3)/Integer(4))

# eq. 24a

# eq. 24b

@helper
def ft98_q1(xi, chi):
    return (xi-chi)**Integer(2) / (Integer(1) + xi)**Integer(2)

# eq. 24c.  1/(q3 + sqrt(1+q3^2)) cancels at q3 -> -infty (the two

# terms in the denominator approach each other from opposite signs).

# Conjugate rationalization: 1/(q3 + sqrt(1+q3^2)) = sqrt(1+q3^2) -

# q3, which is cancellation-free for q3 < 0 (both terms are

# positive there).  Use the original form for q3 >= 0 (where it is

# already cancellation-free) and the conjugate for q3 < 0; together

# they cover all finite q3 at full precision.  Both branches yield

# identical values and identical derivatives at q3 = 0 (they are

# the same function written two ways), so no smallq Taylor branch

# is needed for smoothness at the seam.

@helper
def ft98_q20(q3):
    return (
        my_piecewise3(q3 >= Integer(0),
        Integer(1)/(q3 + (Integer(1) + q3**Integer(2))**(Integer(1)/Integer(2))),
        (Integer(1) + q3**Integer(2))**(Integer(1)/Integer(2)) - q3)
    )

# sqrt(b2^2 + 1) - b2 = 1/(sqrt(b2^2 + 1) + b2);  conjugate

# rationalization, cancellation-free at large b2 where the direct

# form computes close-to-b2 minus b2.

# eq. 24d

@helper
def ft98_q3(xi, chi):
    return xi**Integer(2) - chi**Integer(2) - params_a_b2

@helper
def ft98_q2(xi, chi):
    return Integer(1)/((params_a_b2**Integer(2)+Integer(1))**(Integer(1)/Integer(2)) + params_a_b2)*ft98_q20(ft98_q3(xi, chi))

@helper
def ft98_f2(xi, chi):
    return (Integer(1) + params_a_a2*ft98_q1(xi, chi)) * (Integer(1) + ft98_q2(xi, chi)) / (Integer(1) + (Integer(2)**(Integer(1)/Integer(3)) - Integer(1)) * ft98_q2(xi, chi))**Integer(3)

# eq. 12

@helper
def ft98_f0(xi, chi):
    return sqrt((Integer(1) + params_a_a*ft98_f1(xi)*xi + params_a_b*ft98_f2(xi, chi)*(xi-chi)**Integer(2))/(Integer(1) + Integer(36)*LDA_X_FACTOR**Integer(2)*params_a_b*xi))

#

# eq. 4: the xi variable is simply libxc's x^2

# eq. 5: the chi variable is libxc's u variable

@helper
def ft98_f(x, u, t):
    return ft98_f0(x**Integer(2), u)

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_exchange(ft98_f, rs, z, xs0, xs1, u0, u1, t0, t1)

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_x_ft98_params"

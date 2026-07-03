"""
 Copyright (C) 2020 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc

from libxc_codegen import *  # noqa: F401, F403

# This is the definition in the paper

@helper
def th_f0(x, u, t):
    return -Integer(27)*pi/(Integer(10)*t) * (Integer(1) + Integer(7)*x**Integer(2)/(Integer(108)*t))

# Since we write this as an enhancement functional, we need to divide

# out the LDA prefactor. The paper also defines tau without one half

@helper
def th_f(x, u, t):
    return -th_f0(x,u,Integer(2)*t) / X_FACTOR_C

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_exchange(th_f, rs, z, xs0, xs1, u0, u1, t0, t1)

TYPE = "mgga_exc"

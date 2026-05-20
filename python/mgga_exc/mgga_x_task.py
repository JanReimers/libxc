"""
 Copyright (C) 2019 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_x_task_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_x_task_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_x_task_params"

params_a_task_c = param("task_c")
params_a_task_h0x = param("task_h0x")
params_a_task_d = param("task_d")
params_a_task_anu = param_array("task_anu")
params_a_task_bnu = param_array("task_bnu")

@helper
def task_alpha(x, t):
    return (t/K_FACTOR_C) * m_max(1 - x**2/(8*t), 1e-10)

@helper
def task_gx(x):
    return 1 - m_recexp(x**(1/4)/params_a_task_c)

@helper
def task_hx1(r):
    return simplify(sum((params_a_task_anu[i+1]*ChebyshevT(i, (r - 1)/(r + 1))) for i in range(0, (2) + 1)))

@helper
def task_fx(r):
    return simplify(sum((params_a_task_bnu[i+1]*ChebyshevT(i, (r - 1)/(r + 1))) for i in range(0, (4) + 1)))

@helper
def task_f0(s, a):
    return (
        params_a_task_h0x*task_gx(s**2) +
        (1.0 - task_fx(a))*(task_hx1(s**2) - params_a_task_h0x)*task_gx(s**2)**params_a_task_d
    )

@helper
def task_f(x, u, t):
    return task_f0(X2S*x, task_alpha(x, t))

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_exchange(task_f, rs, z, xs0, xs1, u0, u1, t0, t1)

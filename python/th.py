"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""


from libxc_codegen import *  # noqa: F401, F403


params_a_n = param("n")
params_a_omega = param_array("omega")
params_a_a = param_array("a")
params_a_b = param_array("b")
params_a_c = param_array("c")
params_a_d = param_array("d")

@helper
def XX(z, xs):
    return xs*opz_pow_n(z,4/3)*2**(-4/3)

@helper
def YY(z, xt, xs0, xs1):
    return 2*(XX(z, xs0)**2 + XX(-z, xs1)**2) - xt**2

@helper
def f_th(rs, z, xt, xs0, xs1):
    return (
        sum((params_a_omega[i]
        * (n_spin(rs, z)**params_a_a[i] + n_spin(rs, -z)**params_a_a[i])
        * z**(2*params_a_b[i])
        * 1/2*(XX(z, xs0)**params_a_c[i] + XX(-z, xs1)**params_a_c[i])
        * YY(z, xt, xs0, xs1)**params_a_d[i]) for i in range(1, (params_a_n) + 1))/n_total(rs)
    )

"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""


from libxc_codegen import *  # noqa: F401, F403

# One should be able to simplify this by evaluating explicitly the Stoll
# decomposition of the exchange functional

# $define lda_c_pw_params
# $define lda_c_pw_modified_params
include('lda_c_pw')  # $include
@helper
def b97mv_ux(mgamma, x):
    return mgamma*x**Integer(2)/(Integer(1) + mgamma*x**Integer(2))

# We define these here so that they can be redefined

@helper
def b97mv_ux_ss(mgamma, x):
    return b97mv_ux(mgamma, x)

@helper
def b97mv_ux_os(mgamma, x):
    return b97mv_ux(mgamma, x)

# article uses t = 2 tau convention

@helper
def b97mv_wx_ss(t, dummy):
    return (K_FACTOR_C - t)/(K_FACTOR_C + t)

@helper
def b97mv_wx_os(ts0, ts1):
    return (K_FACTOR_C*(ts0 + ts1) - Integer(2)*ts0*ts1)/(K_FACTOR_C*(ts0 + ts1) + Integer(2)*ts0*ts1)

# this is the generic Taylor expansion in wx and ux

@helper
def b97mv_g(mgamma, wx, ux, cc, n, xs, ts0, ts1):
    return sum((cc[i][Integer(1)]*wx(ts0, ts1)**cc[i][Integer(2)]*ux(mgamma, xs)**cc[i][Integer(3)]) for i in range(Integer(1), (n) + Integer(1)))

# parallel contribution to correlation

@helper
def b97mv_fpar(rs, z, xs0, xs1, ts0, ts1):
    return (
        + lda_stoll_par(f_pw, rs,  z,  Integer(1)) * b97mv_g(b97mv_gamma_ss, b97mv_wx_ss, b97mv_ux_ss, b97mv_par_ss, b97mv_par_n, xs0, ts0, Integer(0))
        + lda_stoll_par(f_pw, rs, -z, -Integer(1)) * b97mv_g(b97mv_gamma_ss, b97mv_wx_ss, b97mv_ux_ss, b97mv_par_ss, b97mv_par_n, xs1, ts1, Integer(0))
    )

# anti-parallel contribution

@helper
def b97mv_fos(rs, z, xs0, xs1, ts0, ts1):
    return (
        lda_stoll_perp(f_pw, rs, z)
        * b97mv_g(b97mv_gamma_os, b97mv_wx_os, b97mv_ux_os, b97mv_par_os, b97mv_par_n, sqrt(xs0**Integer(2) + xs1**Integer(2))/sqrt(Integer(2)), ts0, ts1)
    )

# the functional is the sum of parallel and anti-parallel contributions

@helper
def b97mv_f(rs, z, xs0, xs1, ts0, ts1):
    return (
        + b97mv_fpar(rs, z, xs0, xs1, ts0, ts1)
        + b97mv_fos(rs, z, xs0, xs1, ts0, ts1)
    )

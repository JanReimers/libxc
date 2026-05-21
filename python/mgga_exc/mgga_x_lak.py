"""
 Copyright (C) 2024 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc

from libxc_codegen import *  # noqa: F401, F403

b = Symbol("b")

# parameters from page 3

lak_h0x = Float('1.174')

lak_mu_ax = -(Integer(97) + Integer(3)*lak_h0x + sqrt((Integer(3)*lak_h0x)**Integer(2) + Integer(74166)*lak_h0x - Integer(64175)))/Integer(1200)

lak_nu_a = (Integer(73)-Integer(50)*lak_mu_ax)/Integer(5000)

lak_mu_sx = (Integer(10)+Integer(60)*lak_mu_ax)/Integer(81)

lak_nu_s = -(Integer(1606) - Integer(50)*lak_mu_ax)/Integer(18225)

lak_bx = Float('4.9479')

lak_ax = Float('1.1')

lak_anum = Integer(5)

# SI eq 2

# SI eq 4

@helper
def lak_gx(s):
    return Integer(1) - m_recexp(sqrt(s)/lak_bx)

# SI eq 5. This term has poor behavior around a=0, so we have to do a series expansion

# SI eq 6

lak_c1 = lak_mu_ax/(lak_h0x-Integer(1))

# SI eq 7

lak_c2 = (lak_mu_ax + lak_nu_a)/(lak_h0x-Integer(1))

@helper
def lak_fx0(a):
    return Integer(2)/pi * atan(pi/Integer(2)*(lak_c1*(a-Integer(1))/a + lak_c2*(a-Integer(1))**Integer(2)))

@helper
def lak_fx_taylor(a):
    return maple_eval(convert(maple_eval(maple_series(lak_fx0(b), b, Integer(0), Integer(9)), csgn, -Integer(1)),polynom), b, a)

@helper
def lak_fx(a):
    return my_piecewise3(a <= DBL_EPSILON, lak_fx_taylor(a), lak_fx0(m_max(a,DBL_EPSILON)))

# SI eq 8

# SI eq 9

@helper
def lak_hx_ge4(s):
    return Integer(1) + lak_mu_sx*s**Integer(2) + lak_nu_s*s**Integer(4) + lak_h0x*(Integer(1)-lak_gx(s))

# SI eq 10

@helper
def lak_kx(s):
    return m_recexp((s/lak_ax)**Integer(2) * (Integer(1)+s**Integer(2)))

@helper
def lak_h1x(s):
    return lak_hx_ge4(s) + lak_kx(s)*(lak_ax - lak_hx_ge4(s))

# SI eq 11

@helper
def lak_gnum(s):
    return Integer(1) - m_recexp((s/lak_anum)**Integer(2))

@helper
def lak_fsa(s, a):
    return lak_h0x*lak_gx(s) + (Integer(1)-lak_fx(a))*(lak_h1x(s)-lak_h0x)*lak_gnum(s)

# Build the functional

@helper
def lak_alpha(x, t):
    return (t/K_FACTOR_C) * m_max(Integer(1) - x**Integer(2)/(Integer(8)*t), Float('1e-10'))

@helper
def lak_f(x, u, t):
    return lak_fsa(x*X2S, lak_alpha(x,t))

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mgga_exchange(lak_f, rs, z, xs0, xs1, u0, u1, t0, t1)

TYPE = "mgga_exc"

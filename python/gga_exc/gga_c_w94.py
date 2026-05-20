"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc

from libxc_codegen import *  # noqa: F401, F403

TYPE = "gga_exc"

a = -1

b = 11.8

c = 0.150670

d = 11.02e-3/RS_FACTOR

# I added an abs() to this equation, as otherwise the f_num is

# complex for negative values of z. Of course it is not clear at all

# what was the original intential of Wilson, or if he even considered

# this problem.

# TODO(mpl2py): if evalb(Polarization = "unpol") then

@helper
def f_num(z):
    return a

# TODO(mpl2py): else

# without the max function we get a float exception for derivatives > 2

@helper
def f_num(z):
    return a*sqrt(1 -  m_max(m_abs(z), 1e-10)**(5/3))

# TODO(mpl2py): end if:

@helper
def f_den(rs, xt):
    return b + c*xt**(51/16) + d*xt**2*rs + rs

# Equation (25)

def f(rs, z, xt, xs0, xs1):
    return f_num(z)/f_den(rs, xt)

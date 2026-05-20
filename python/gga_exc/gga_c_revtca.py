"""
 Copyright (C) 2017 M.A.L. Marques
               2022 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc

from libxc_codegen import *  # noqa: F401, F403
from gga_c_tca import *  # $include

TYPE = "gga_exc"

# 4th order Taylor expansion of sinc(x) at x=0
y = Symbol("y")

@helper
def sinc(x):
    return sin(x)/x

@helper
def sinc_taylor(x):
    return maple_eval(convert(maple_taylor(sinc(y), y, 0, 9),polynom), y, x)

# Switch to Taylor expansion when x^4 = epsilon. Remember that we

# need further orders in the Taylor series to make the derivatives

# accurate as well.

sinc_cutoff = DBL_EPSILON**(1/4)

@helper
def msinc(x):
    return my_piecewise3(x <= sinc_cutoff, sinc_taylor(x), sinc(m_max(x, sinc_cutoff)))

revtca_aa = pi*(9*pi/4)**(1/3)

@helper
def revtca_fD(rs, z, s):
    return 1 - z**4*(1 - msinc(revtca_aa*s/rs)**2)

def f(rs, z, xt, xs0, xs1):
    return f_tcs(rs, z, xt)*revtca_fD(rs, z, XT2S*xt)

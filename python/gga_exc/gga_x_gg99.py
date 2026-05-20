"""
 Copyright (C) 2017 M.A.L. Marques
               2019 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc
# replace: "my_dilog\(" -> "xc_dilogarithm("

from libxc_codegen import *  # noqa: F401, F403

TYPE = "gga_exc"
REPLACE = [
    ('my_dilog\\(', 'xc_dilogarithm('),
]

class my_dilog(Function):
    def fdiff(self, argindex=1):
        g, = self.args
        if argindex == 1:
            return -log(1 - g)/g * 1
        return 0

gg99_a = 3**(1/4)/(2*sqrt(2)*pi**(3/2))

gg99_b = 4*sqrt(3)*pi**3

# Equation 22 in the paper, i.e.

# the solution of x = 2*Pi*sinh(r)/(3*cosh(r))^(1/3)

@helper
def gg99_r_branch1(x):
    return asinh( (gg99_a * x * sqrt(x**2 + (gg99_b + sqrt(gg99_b**2 - x**6))**(2/3))) / (gg99_b + sqrt(gg99_b**2 - x**6))**(1/6) )

# The second branch is from Andrew Gilbert via email

@helper
def gg99_r_branch2(x):
    return asinh(sqrt(x**3*(3/gg99_b)*cos(atan(sqrt(1/(gg99_b**2)*x**6-1))/3)))

# Glue the pieces together. The min and max are required

# to avoid float exceptions

@helper
def gg99_r(x):
    return (
        my_piecewise3(x < gg99_b**(1/3),
        gg99_r_branch1(m_min(x, gg99_b**(1/3) - 1e-10)),
        gg99_r_branch2(m_max(x, gg99_b**(1/3) + 1e-10))
        )
    )

# Equation 21

@helper
def gg99_f0(r):
    return (
        (pi**2 - 12*r*log(1 + exp(-2*r)) +
        12*my_dilog(-exp(-2*r))) / (2*3**(1/3)*pi*r*sech(r)**(2/3)) / X_FACTOR_C
    )

# Assemble the function

@helper
def gg99_f(x):
    return gg99_f0(gg99_r(x))

def f(rs, zeta, xt, xs0, xs1):
    return gga_exchange(gg99_f, rs, zeta, xs0, xs1)

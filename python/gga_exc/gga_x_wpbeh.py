"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc

from libxc_codegen import *  # noqa: F401, F403
from scaling import *  # $include

TYPE = "gga_exc"

# parameters
wpbeh_A = Float('1.0161144')

wpbeh_B = -Float('0.37170836')

wpbeh_C = -Float('0.077215461')

wpbeh_D = Float('0.57786348')

wpbeh_E = -Float('0.051955731')

#

# Note that kF has a 6 and not a 3 as it should in principle

# be. This is because the HSE formula, if one would take the papers

# seriously, does not fulfill the spin sum-rule. This is probably

# an oversight from them. So, we have to choose, either a 6 or a 3.

#

# Nwchem seems to have the factor of 6, but VASP and espresso have

# a 3. This would amount to rescaling omega by a factor of

# cbrt(2). We follow the quantum chemistry community and put the 6.

# Cutoff criterion below which to use polynomial expansion

EGscut = Float('0.08')

wcutoff = Integer(14)

expfcutoff = Integer(700)

# first let us calculate H(s)

wpbeh_Ha1 = Float('0.00979681')

wpbeh_Ha2 = Float('0.0410834')

wpbeh_Ha3 = Float('0.187440')

wpbeh_Ha4 = Float('0.00120824')

wpbeh_Ha5 = Float('0.0347188')

@helper
def wpbeh_H(s):
    return (
        + (wpbeh_Ha1*s**Integer(2) + wpbeh_Ha2*s**Integer(4))
        / (Integer(1) + wpbeh_Ha3*s**Integer(4) + wpbeh_Ha4*s**Integer(5) + wpbeh_Ha5*s**Integer(6))
    )

#

# Now we calculate F(s). We use the parameters that were in the original code,

# but these constants are:

#

# wpbeh_Fc1 := 4*wpbeh_A^2/(9*wpbeh_C) + (wpbeh_B - wpbeh_A*wpbeh_D)/wpbeh_C:

# wpbeh_Fc2 := -4/(3*36*wpbeh_C):

wpbeh_Fc1 = Float('6.4753871')

wpbeh_Fc2 = Float('0.47965830')

@helper
def wpbeh_F(s):
    return wpbeh_Fc1*wpbeh_H(s) + wpbeh_Fc2

# several auxiliary variables

@helper
def eb1(w):
    return my_piecewise3(w < wcutoff, Float('1.455915450052607'), Integer(2))

@helper
def aux1(s):
    return wpbeh_D + s**Integer(2)*wpbeh_H(s)

@helper
def aux2(s):
    return Integer(9)*wpbeh_H(s)*s**Integer(2)/(Integer(4)*wpbeh_A)

@helper
def aux3(w, s):
    return aux1(s) + w**Integer(2)

@helper
def aux4(w, s):
    return s**Integer(2)*wpbeh_H(s) + eb1(w)*w**Integer(2)

@helper
def aux5(w, s):
    return Integer(9)*aux4(w, s)/(Integer(4)*wpbeh_A)

@helper
def aux6(w, s):
    return wpbeh_D + aux4(w, s)

# and now G(s)

@helper
def Ga(s):
    return (
        + sqrt(pi)*(
        + Integer(15)*wpbeh_E
        + Integer(6)*wpbeh_C*(Integer(1) + wpbeh_F(s)*s**Integer(2))*aux1(s)
        + Integer(4)*wpbeh_B*aux1(s)**Integer(2)
        + Integer(8)*wpbeh_A*aux1(s)**Integer(3))
        / (Integer(16)*aux1(s)**(Integer(7)/Integer(2)))
        - (Integer(3)*pi/Integer(4))*sqrt(wpbeh_A)*exp(aux2(s))*(Integer(1) - erf(sqrt(aux2(s))))
    )

@helper
def Gb(s):
    return Integer(15)*sqrt(pi)*s**Integer(2)/(Integer(16)*aux1(s)**(Integer(7)/Integer(2)))

wpbeh_EGa1 = -Float('0.02628417880')

wpbeh_EGa2 = -Float('0.07117647788')

wpbeh_EGa3 = Float('0.08534541323')

@helper
def wpbeh_EG(s):
    return (
        my_piecewise3(s > EGscut,
        -(Integer(3)*pi/Integer(4) + Ga(s))/Gb(s),
        wpbeh_EGa1 + wpbeh_EGa2*s**Integer(2) + wpbeh_EGa3*s**Integer(4)
        )
    )

@helper
def term2(s):
    return (
        (
        + aux1(s)**Integer(2)*wpbeh_B
        + aux1(s)*wpbeh_C
        + Integer(2)*wpbeh_E
        + aux1(s)*s**Integer(2)*wpbeh_C*wpbeh_F(s)
        + Integer(2)*s**Integer(2)*wpbeh_EG(s)
        )/(Integer(2)*aux1(s)**Integer(3))
    )

@helper
def term3(w, s):
    return (
        -w*(
        + Integer(4)*aux3(w, s)**Integer(2)*wpbeh_B
        + Integer(6)*aux3(w, s)*wpbeh_C
        + Integer(15)*wpbeh_E
        + Integer(6)*aux3(w, s)*s**Integer(2)*wpbeh_C*wpbeh_F(s)
        + Integer(15)*s**Integer(2)*wpbeh_EG(s)
        )/(Integer(8)*aux1(s)*aux3(w, s)**(Integer(5)/Integer(2)))
    )

@helper
def term4(w, s):
    return (
        -w**Integer(3)*(
        + aux3(w, s)*wpbeh_C
        + Integer(5)*wpbeh_E
        + aux3(w, s)*s**Integer(2)*wpbeh_C*wpbeh_F(s)
        + Integer(5)*s**Integer(2)*wpbeh_EG(s)
        )/(Integer(2)*aux1(s)**Integer(2)*aux3(w, s)**(Integer(5)/Integer(2)))
    )

@helper
def term5(w, s):
    return (
        -w**Integer(5)*(
        + wpbeh_E
        + s**Integer(2)*wpbeh_EG(s)
        )/(aux1(s)**Integer(3)*aux3(w, s)**(Integer(5)/Integer(2)))
    )

@helper
def t10(w, s):
    return Integer(1)/Integer(2)*wpbeh_A*log(aux4(w, s)/aux6(w, s))

# Use simple gaussian approximation for large w

@helper
def term1_largew(w, s):
    return -Integer(1)/Integer(2)*wpbeh_A*(-xc_E1_scaled(aux5(w, s)) + log(aux6(w, s)) - log(aux4(w, s)))

# For everything else use the full blown expression

ea1 = -Float('1.128223946706117')

ea2 = Float('1.452736265762971')

ea3 = -Float('1.243162299390327')

ea4 = Float('0.971824836115601')

ea5 = -Float('0.568861079687373')

ea6 = Float('0.246880514820192')

ea7 = -Float('0.065032363850763')

ea8 = Float('0.008401793031216')

@helper
def np1(w):
    return (
        - Float('1.5')*ea1*sqrt(wpbeh_A)*w
        + Integer(27)*ea3*w**Integer(3)/(Integer(8)*sqrt(wpbeh_A))
        - Integer(243)*ea5*w**Integer(5)/(Integer(32)*(wpbeh_A)**(Integer(3)/Integer(2)))
        + Integer(2187)*ea7*w**Integer(7)/(Integer(128)*(wpbeh_A)**(Integer(5)/Integer(2)))
    )

@helper
def np2(w):
    return (
        - wpbeh_A
        + Integer(9)*ea2*w**Integer(2)/Float('4.0')
        - Integer(81)*ea4*w**Integer(4)/(Integer(16)*wpbeh_A)
        + Integer(729)*ea6*w**Integer(6)/(Integer(64)*wpbeh_A**Integer(2))
        - Integer(6561)*ea8*w**Integer(8)/(Integer(256)*wpbeh_A**Integer(3))
    )

@helper
def t1(w, s):
    return Integer(1)/Integer(2)*(np1(w)*pi*xc_erfcx(sqrt(aux5(w, s))) - np2(w)*xc_E1_scaled(aux5(w, s)))

@helper
def f2(w, s):
    return Integer(1)/Integer(2)*ea1*sqrt(pi)*wpbeh_A/sqrt(aux6(w, s))

@helper
def f3(w, s):
    return Integer(1)/Integer(2)*ea2*wpbeh_A/aux6(w, s)

@helper
def f4(w, s):
    return ea3*sqrt(pi)*(-Integer(9)/(Integer(8)*sqrt(aux4(w, s))) + Float('0.25')*wpbeh_A/aux6(w, s)**(Integer(3)/Integer(2)))

@helper
def f5(w, s):
    return (ea4/Integer(128))*(-Integer(144)/aux4(w, s) + Integer(64)*wpbeh_A/aux6(w, s)**Integer(2))

@helper
def f6(w, s):
    return (
        ea5*(Integer(3)*sqrt(pi)*(Integer(3)*aux6(w, s)**(Integer(5)/Integer(2))*(Integer(9)*aux4(w, s) - Integer(2)*wpbeh_A)
        + Integer(4)*aux4(w, s)**(Integer(3)/Integer(2))*wpbeh_A**Integer(2)))/(Integer(32)*aux6(w, s)**(Integer(5)/Integer(2))*aux4(w, s)**(Integer(3)/Integer(2))*wpbeh_A)
    )

@helper
def f7(w, s):
    return ea6*((Integer(32)*wpbeh_A/aux6(w, s)**Integer(3) + (-Integer(36) + Integer(81)*s**Integer(2)*wpbeh_H(s)/wpbeh_A)/aux4(w, s)**Integer(2)))/Integer(32)

@helper
def f8(w, s):
    return (
        ea7*(-Integer(3)*sqrt(pi)*(-Integer(40)*aux4(w, s)**(Integer(5)/Integer(2))*wpbeh_A**Integer(3)
        + Integer(9)*aux6(w, s)**(Integer(7)/Integer(2))*(Integer(27)*aux4(w, s)**Integer(2) - Integer(6)*aux4(w, s)*wpbeh_A + Integer(4)*wpbeh_A**Integer(2))))
        /(Integer(128)*aux6(w, s)**(Integer(7)/Integer(2))*aux4(w, s)**(Integer(5)/Integer(2))*wpbeh_A**Integer(2))
    )

@helper
def f9(w, s):
    return (
        (
        + Integer(324)*ea6*eb1(w)*aux6(w, s)**Integer(4)*aux4(w, s)*wpbeh_A
        + ea8*(Integer(384)*aux4(w, s)**Integer(3)*wpbeh_A**Integer(3)
        + aux6(w, s)**Integer(4)*(-Integer(729)*aux4(w, s)**Integer(2) + Integer(324)*aux4(w, s)*wpbeh_A - Integer(288)*wpbeh_A**Integer(2)))
        )/(Integer(128)*aux6(w, s)**Integer(4)*aux4(w, s)**Integer(3)*wpbeh_A**Integer(2))
    )

@helper
def t2t9(w, s):
    return (
        + f2(w, s)*w + f3(w, s)*w**Integer(2) + f4(w, s)*w**Integer(3) + f5(w, s)*w**Integer(4)
        + f6(w, s)*w**Integer(5) + f7(w, s)*w**Integer(6) + f8(w, s)*w**Integer(7) + f9(w, s)*w**Integer(8)
    )

@helper
def term1(w, s):
    return (
        my_piecewise3(
        w > wcutoff, term1_largew(w, s),
        t1(m_min(w, wcutoff), s) + t2t9(m_min(w, wcutoff), s) + t10(m_min(w, wcutoff), s)
        )
    )

@helper
def f_wpbeh0(w, s):
    return (
        - Integer(8)/Integer(9) *(
        term1(w, s) + term2(s) + term3(w, s) + term4(w, s) + term5(w, s)
        )
    )

@helper
def f_wpbeh(rs, z, x):
    return f_wpbeh0(nu(rs, z), m_max(Float('1e-15'), s_scaling_2(X2S*x)))

def f(rs, z, xt, xs0, xs1):
    return gga_exchange_nsp(f_wpbeh, rs, z, xs0, xs1)

"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc

from libxc_codegen import *  # noqa: F401, F403
from gga_c_pbe import *  # $include

TYPE = "gga_exc"

params_a_beta = param("beta")

cac = 1.467

mtau = 4.5

@helper
def bcgp_pt(t):
    return t*sqrt((mtau + t)/(mtau + cac*t))

arg = 0.5

crg = 0.16667

drg = 0.29633

@helper
def fbeta_modRasoltGeldart(rs):
    return (1.0 + arg*rs*(1+crg*rs)) / (1.0 + arg*rs*(1+drg*rs))

# $define gga_c_pbe_params

# override definition of tp

@helper
def tp(rs, z, xt):
    return bcgp_pt(tt(rs, z, xt))

# override definition of mbeta

@helper
def mbeta(rs, t):
    return params_a_beta*fbeta_modRasoltGeldart(rs)

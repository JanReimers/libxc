"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: gga_exc

from libxc_codegen import *  # noqa: F401, F403
from gga_x_pbe import *  # $include
from gga_x_sfat import *  # $include

TYPE = "gga_exc"

# $define gga_x_pbe_params
@helper
def ityh_enhancement(xs):
    return pbe_f(xs)

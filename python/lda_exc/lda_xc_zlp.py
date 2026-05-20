"""
 Copyright (C) 2017 M.A.L. Marques

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: lda_exc

from libxc_codegen import *  # noqa: F401, F403

TYPE = "lda_exc"

a0 = Float('0.93222')*RS_FACTOR

kk = Float('9.47362e-3')*RS_FACTOR

def f(rs, zeta):
    return -a0*(Integer(1) - kk*log(Integer(1) + rs/kk)/rs)/rs

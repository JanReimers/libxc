"""
 Copyright (C) 2019 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: lda_exc
# prefix:
#   lda_c_chachiyo_mod_params *params;
#
#   assert(p->params != NULL);
#   params = (lda_c_chachiyo_mod_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403
from lda_c_chachiyo import *  # $include

TYPE = "lda_exc"
PARAMS_STRUCT = "lda_c_chachiyo_mod_params"

# Functional is based on Chachiyo correlation
# .. but with a different scaling function
@helper
def g(z):
    return (opz_pow_n(z,Integer(2)/Integer(3)) + opz_pow_n(-z,Integer(2)/Integer(3)))/Integer(2)

@helper
def g_zeta(zeta):
    return Integer(2)*(Integer(1) - g(zeta)**Integer(3))

@helper
def f_chachiyo(rs, zeta):
    return e0(rs) + (e1(rs) - e0(rs))*g_zeta(zeta)

def f(rs, zeta):
    return f_chachiyo(rs, zeta)

"""
 2018 Authored by Andrea Kreppel
 2022 Edited by Henryk Laqua
 2024 Numerical stability by Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.

 Short-range PBE exchange functional Goll/Werner/Stoll
 E. Goll, H.-J. Werner, and H. Stoll., Phys. Chem. Chem. Phys. 7, 3917 (2005).
 DOI:10.1039/B509242F
"""

# type: gga_exc
# prefix:
#   gga_x_pbe_erf_gws_params *params;
#   assert(p->params != NULL);
#   params = (gga_x_pbe_erf_gws_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

params_a_kappa = param_default("kappa")
params_a_b_PBE = param_default("b_PBE")
params_a_ax = param_default("ax")

# short-range LDA is the basis of short-range PBE
include('lda_x_erf')

#
# in short-range PBE, the constant b is now mu-dependent.

# coefficients given in the text below eq. (4)

@helper
def pbe_x_erf_gws_c1_b(x):
    return Integer(1) + Integer(22)*x**Integer(2) + Integer(144)*x**Integer(4)

@helper
def pbe_x_erf_gws_c2_b(x):
    return Integer(2)*x**Integer(2)*(-Integer(7)+Integer(72)*x**Integer(2))

@helper
def pbe_x_erf_gws_c3_b(x):
    return -Integer(864)*x**Integer(4)*(-Integer(1)+Integer(2)*x**Integer(2))

@helper
def pbe_x_erf_gws_c4_b(x):
    return x**Integer(2)*(-Integer(3) - Integer(24)*x**Integer(2) + Integer(32)*x**Integer(4) + Integer(8)*x*sqrt(pi)*erf(Integer(1)/(Integer(2)*x)))

# rewrite eq. (4) in terms of exp(-1/(4 mu^2)) so we can screen the ill-behaving term

@helper
def invexp_b(mu_t):
    return m_recexp(Integer(4)*(mu_t)**Integer(2))

@helper
def pbe_x_erf_gws_b(mu_t):
    return ( -pbe_x_erf_gws_c1_b(mu_t)*invexp_b(mu_t) + pbe_x_erf_gws_c2_b(mu_t) )/( pbe_x_erf_gws_c3_b(mu_t)*invexp_b(mu_t) + Integer(54)*pbe_x_erf_gws_c4_b(mu_t) )

#

# special case b(0) == 7/81

pbe_x_erf_gws_b_piece0 = Integer(7)/Integer(81)

# fixed (not mu, rs,z dependent) PBE parameters

# default parameters

if defined('gga_x_pbe_erf_gws_params'):
  params_a_kappa = Float('0.8040')
  params_a_b_PBE = Float('0.2195149727645171')
  params_a_ax = Float('19.0')

@helper
def pbe_x_erf_gws_kappa_fx(rs, z):
    return params_a_kappa

# we may want to extent this to a version with a density-depended kappa later

pbe_x_erf_gws_x_b_orig = params_a_b_PBE

pbe_x_erf_gws_ax = params_a_ax

# modified b from eq. (5)

@helper
def pbe_x_erf_gws_b_mod(mu_t):
    return pbe_x_erf_gws_x_b_orig/pbe_x_erf_gws_b_piece0 * pbe_x_erf_gws_b(mu_t) * exp(-pbe_x_erf_gws_ax*mu_t**Integer(2))

# we emplow nu/2 (spin-nu) instead of nu

@helper
def nu_2(rs, z):
    return nu(rs,z)/Integer(2)

# second part of eq. (3)

@helper
def pbe_x_erf_gws_Fx(rs, z, s):
    return Integer(1) + pbe_x_erf_gws_kappa_fx(rs,z)*(Integer(1) - pbe_x_erf_gws_kappa_fx(rs,z)/(pbe_x_erf_gws_kappa_fx(rs,z) + pbe_x_erf_gws_b_mod(nu_2(rs,z))*s**Integer(2)))

include('lda_x_erf')

# first part of eq. (3)

@helper
def f_pbe_x_erf_gws_spin(rs, z, xs):
    return lda_x_erf_spin(rs,z)*pbe_x_erf_gws_Fx(rs,z,xs*X2S)

@helper
def rs_a(rs, z):
    return simplify(r_ws(n_spin(rs,z)))

@helper
def rs_b(rs, z):
    return simplify(r_ws(n_spin(rs,-z)))

def f(rs, z, xt, xs0, xs1):
    return (
        simplify((
        + my_piecewise3(screen_dens(rs, z),Integer(0),f_pbe_x_erf_gws_spin(rs_a(rs,z),Integer(1),xs0)*n_spin(rs, z))
        + my_piecewise3(screen_dens(rs,-z),Integer(0),f_pbe_x_erf_gws_spin(rs_b(rs,z),Integer(1),xs1)*n_spin(rs,-z))
        )/n_total(rs))
    )

TYPE = "gga_exc"
PARAMS_STRUCT = "gga_x_pbe_erf_gws_params"

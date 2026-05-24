"""
 Copyright (C) 2025 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
"""

# type: mgga_exc
# prefix:
#   mgga_x_mscan_params *params;
#
#   assert(p->params != NULL);
#   params = (mgga_x_mscan_params * )(p->params);

from libxc_codegen import *  # noqa: F401, F403

# mscan depends on the total reduced gradient xt, so it does not obey
# exact spin scaling; keep it off the spin-density evaluation path.
# spin_scaled: false

include('mgga_x_scan')

# compute sigma1 from xs0, xs1 and xt

@helper
def mscan_sigma1(rs, z, xt, xs0, xs1):
    # xs0 = sqrt(sigma0)/na^(4/3)
    sigma0 = (xs0*n_spin(rs,z)**(Integer(4)/Integer(3)))**Integer(2)
    # xs2 = sqrt(sigma2)/na^(4/3)
    sigma2 = (xs1*n_spin(rs,-z)**(Integer(4)/Integer(3)))**Integer(2)
    # xt = sqrt(sigma0 + 2*sigma1 + sigma2)/(na+nb)^(4/3)
    sigma1 = ((n_total(rs)**(Integer(4)/Integer(3))*xt)**Integer(2) - sigma0 - sigma2)/Integer(2)
    return sigma1

# Redefine scaled gradient; since this is now the total density the factor is different

@helper
def scan_p(x):
    return (XT2S*x)**Integer(2)

@helper
def scan_gx(x):
    return Integer(1) - exp(-scan_a1/sqrt(XT2S*x))

# modified SCAN alpha, eq 15

@helper
def mscan_alpha(rs, z, xt, xs0, xs1, t0, t1):
    return (n_spin(rs,z)**(Integer(8)/Integer(3))*t0 + n_spin(rs,-z)**(Integer(8)/Integer(3))*t1 - mscan_sigma1(rs, z, xt, xs0, xs1)/Integer(4)) / (K_FACTOR_C * (n_spin(rs,z)**(Integer(8)/Integer(3)) + n_spin(rs,-z)**(Integer(8)/Integer(3))))

@helper
def mscan_f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return (
        (scan_h1x(scan_y(xt, mscan_alpha(rs, z, xt, xs0, xs1, t0, t1)))*(Integer(1) - scan_f_alpha(mscan_alpha(rs, z, xt, xs0, xs1, t0, t1)))
        + scan_h0x*scan_f_alpha(mscan_alpha(rs, z, xt, xs0, xs1, t0, t1)))*scan_gx(xt)
    )

def f(rs, z, xt, xs0, xs1, u0, u1, t0, t1):
    return mscan_f(rs, z_thr( z), xt, xs0, xs1, u0, u1, t0, t1)*(my_piecewise3(screen_dens(rs, z), Integer(0), lda_x_spin(rs, z_thr(z))) + my_piecewise3(screen_dens(rs, -z), Integer(0), lda_x_spin(rs, z_thr(-z))))

TYPE = "mgga_exc"
PARAMS_STRUCT = "mgga_x_mscan_params"

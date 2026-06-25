#!/usr/bin/env python3
"""Regenerate pylibxc/example_densities.py from the N atom.

The test densities are evaluated from the tabulated Koga et al. (k99l)
Slater-type wave function for neutral nitrogen, parsed by AtomicOrbitals.
A single open-shell atom (N: 1s2 2s2 2p3, 4S) provides both a genuinely
spin-polarized system (nspin=2) and, by summing the spin channels, an
unpolarized one (nspin=1).

Row layout (9 cols): [rho_up, rho_dn, sigma_uu, sigma_ud, sigma_dd,
                      lapl_up, lapl_dn, tau_up, tau_dn]
Atom.get_densities -> (d0,d1,g0,g1,t0,t1,l0,l1); g = d(rho)/dr, so
sigma = g*g (and sigma_ud = g_up*g_dn for the cross term).
"""
import os
import sys

import numpy as np

sys.path.insert(0, "/home/work/AtomicOrbitals")
from AtomicOrbitals import Atom

# Geometric radial grid from the atomic core to the density tail.
RADII = np.geomspace(0.01, 10.0, 20)


def n_rows(atom="N", r=RADII):
    d0, d1, g0, g1, t0, t1, l0, l1 = Atom(atom).get_densities(r)
    out = []
    for i in range(len(r)):
        out += [d0[i], d1[i], g0[i] * g0[i], g0[i] * g1[i], g1[i] * g1[i],
                l0[i], l1[i], t0[i], t1[i]]
    return out


HEADER = '''from .array_backend import array_namespace
from .testing import asarray

'''

FOOTER = '''
def test_input(data, nspin):
    \'\'\'Prepares pylibxc compatible input from the density data\'\'\'
    inp = {}
    ns = array_namespace(data)

    rhoa = (data[:,0])
    rhob = (data[:,1])
    sigmaaa = (data[:,2])
    sigmaab = (data[:,3])
    sigmabb = (data[:,4])
    lapla = (data[:,5])
    laplb = (data[:,6])
    taua = (data[:,7])
    taub = (data[:,8])

    if nspin == 1:
        inp["rho"] = rhoa+rhob
        inp["sigma"] = sigmaaa + sigmabb + 2*sigmaab
        inp["lapl"] = lapla+laplb
        inp["tau"] = taua+taub
    else:
        inp["rho"] = ns.stack((rhoa, rhob), axis=1)
        inp["sigma"] = ns.stack((sigmaaa, sigmaab, sigmabb), axis=1)
        inp["lapl"] = ns.stack((lapla, laplb), axis=1)
        inp["tau"] = ns.stack((taua, taub), axis=1)

    return inp

# List of test data and number of spin channels
test_data = {}
test_data['N'] = test_input(N_data, 2)
test_data['N_restr'] = test_input(N_data, 1)
'''


def emit_array(name, data):
    npts = len(data) // 9
    return "# Density input for the N atom (k99l Slater wave function)\n" \
        "%s_data = asarray([%s]).reshape((%d, 9))\n" % (
            name, ", ".join("%.16e" % v for v in data), npts)


def main():
    data = n_rows()
    out = HEADER + emit_array("N", data) + FOOTER
    dest = os.path.join(os.path.dirname(os.path.abspath(__file__)), os.pardir,
                        "pylibxc", "example_densities.py")
    dest = os.path.abspath(dest)
    with open(dest, "w") as f:
        f.write(out)
    print("wrote %s (%d grid points)" % (dest, len(data) // 9))


if __name__ == "__main__":
    main()

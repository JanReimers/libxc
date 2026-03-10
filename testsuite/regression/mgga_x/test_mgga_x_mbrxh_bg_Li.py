
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mbrxh_bg_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxh_bg", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.720472532085499e+00, -1.366637443034870e+00, -9.870454496756840e-01, -1.523946021804806e-01, -1.411100810281622e-01, -6.727185683065568e+00, -8.893744457895826e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mbrxh_bg_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxh_bg", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.857444831392968e+00, -1.860326266487682e+00, -9.023505185366956e-01, -9.031376918874892e-01, 2.743102362739369e-01, 2.770519846231339e-01, -1.855575344774963e-01, 7.175649620425065e+00, -9.072018569315499e-04, 5.996070563431758e+01, 6.801948382676691e+00, 7.089268974172982e+00, 9.901101184846564e+01, 1.141996061533276e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbrxh_bg_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxh_bg", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.269279927351925e-04, 0.000000000000000e+00, -6.233684315204610e-04, -4.310400905713345e-03, 0.000000000000000e+00, -4.297757629080319e-03, -7.610594443548530e-01, 0.000000000000000e+00, -7.623649958089077e-01, -5.658952554148610e+00, 0.000000000000000e+00, -1.574741330888064e+05, -3.995957179272390e+02, 0.000000000000000e+00, -9.823028639763770e+10, -1.299217756666106e+05, 0.000000000000000e+00, -1.333737039764843e+05, -4.637575438161430e+11, 0.000000000000000e+00, -1.770732115916870e+12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbrxh_bg_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxh_bg", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.934029536375221e-03, -9.914030664705229e-03, -1.479812764457423e-02, -1.480456891814945e-02, -3.697252415372498e-03, -3.685156842736665e-03, -8.549510886131970e-02, -6.207624491058596e-05, -3.865516866159041e-02, -3.138844914940991e-06, -6.639523730733190e-05, -6.350077341847034e-05, -1.680989021423380e-06, -1.394362117866725e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

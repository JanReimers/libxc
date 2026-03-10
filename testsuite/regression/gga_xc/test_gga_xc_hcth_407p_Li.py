
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_hcth_407p_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_407p", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.915072373648699e+00, -1.343656576222049e+00, -4.819318598899766e-01, -1.764544741502675e-01, -9.126799346351591e-02, 8.171636776785576e-03, 5.467122379015563e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_hcth_407p_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_407p", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.567709455469324e+00, -2.570026613372629e+00, -1.736800353040209e+00, -1.738295461566881e+00, -3.705213609637500e-01, -3.716455478640303e-01, -2.478849180483140e-01, 1.703467798196023e+00, -5.629509427786615e-02, 1.076114252930030e+00, 7.181721189000578e-03, 9.294855210936037e-03, -5.591844127703566e-04, 1.832214066275486e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_hcth_407p_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_407p", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.079560684848148e-05, 0.000000000000000e+00, 5.099950315480796e-05, -2.105549669018229e-04, 0.000000000000000e+00, -2.089058089674890e-04, -1.303702909252023e-01, 0.000000000000000e+00, -1.299065984471744e-01, 6.502240919225099e+00, 0.000000000000000e+00, 4.211714957285619e+02, -1.391691656345444e+02, 0.000000000000000e+00, 4.998904026148163e+04, 3.851323686412452e+00, 0.000000000000000e+00, 4.246067614600398e+00, 2.655768540992729e+00, 0.000000000000000e+00, 1.237504328513829e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

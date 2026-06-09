
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hse12_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.306802736241602e+00, -9.426125221523693e-01, -3.065115938918727e-01, -1.402122908647804e-01, -7.117039828559792e-02, -2.038481954257872e-02, -3.838582393557383e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hse12_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.666183622934935e+00, -1.667547594510205e+00, -1.146418797909614e+00, -1.147265652255081e+00, -3.074410876074048e-01, -3.076452422289542e-01, -1.805739369464692e-01, -1.234768406892446e-01, -7.271107717765457e-02, 3.419889416468253e-01, -2.711948512169200e-02, -2.692972959424262e-02, -5.541548605358000e-04, -3.939540241869679e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse12_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.354006681714613e-04, 9.190971700708737e-05, -1.347279422883807e-04, -6.292071728770900e-04, 2.980993506782571e-04, -6.266685933469630e-04, -4.896604421827529e-02, 6.249948659585077e-03, -4.880203902752030e-02, 4.616634248175875e-01, 6.762268918356339e+00, 3.381134459178170e+00, -4.011461260555157e+01, 2.258698854598494e+01, 1.129349427299247e+01, 1.678587300069673e-04, 3.357174600139347e-04, 1.678587300069673e-04, 1.606783862002785e-06, 3.213567724005570e-06, 1.606783862002785e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

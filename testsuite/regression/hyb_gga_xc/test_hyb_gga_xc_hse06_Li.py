
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hse06_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.417780390243370e+00, -1.021708241272467e+00, -3.309748979872625e-01, -1.484541513944329e-01, -7.424805558970922e-02, -2.045636684024769e-02, -3.838584770558014e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hse06_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.804980435461084e+00, -1.806481038558625e+00, -1.238883981980075e+00, -1.239817163680315e+00, -3.308105597921966e-01, -3.310329264552976e-01, -1.917534624323461e-01, -1.236116060912559e-01, -7.552122232107275e-02, 3.419889397242101e-01, -2.728152086727662e-02, -2.708750813878802e-02, -5.541554329784574e-04, -3.939542297868229e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse06_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.520315389187812e-04, 9.190971700708737e-05, -1.512971003001345e-04, -7.005890331700191e-04, 2.980993506782571e-04, -6.978176012020335e-04, -5.374471388316943e-02, 6.249948659585077e-03, -5.356566177524299e-02, 2.553557098382093e-01, 6.762268918356339e+00, 3.381134459178170e+00, -4.447739325090430e+01, 2.258698854598494e+01, 1.129349427299247e+01, 1.678587300069673e-04, 3.357174600139347e-04, 1.678587300069673e-04, 1.606783862002785e-06, 3.213567724005570e-06, 1.606783862002785e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

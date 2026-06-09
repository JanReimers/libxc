
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_wpbe_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.629962865879272e+00, -1.108016760821898e+00, -2.158754450828682e-01, -4.911444426597009e-02, -4.367546709469884e-03, -1.905359248159873e-05, -1.237691648259598e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_wpbe_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.133621954747936e+00, -2.135653559617165e+00, -1.388034187871268e+00, -1.389299431091898e+00, -2.156208247608979e-01, -2.158720732830578e-01, -8.463761581541675e-02, -9.767402678227538e-02, -1.167510540025249e-02, 3.428185822381687e-01, -3.926111675030855e-05, -3.837263715969816e-05, -2.980101825509528e-10, -1.070704502801108e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_wpbe_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.025930543926940e-04, 9.190971700708737e-05, -2.016740444974153e-04, -9.130772467578135e-04, 2.980993506782571e-04, -9.096494082515000e-04, -6.437061666998604e-02, 6.249948659585077e-03, -6.416506111031532e-02, 2.896936012654174e+00, 6.762268918356339e+00, 3.381134459178170e+00, 9.063588442050358e+00, 2.258698854598494e+01, 1.129349427299247e+01, 1.678587300069673e-04, 3.357174600139347e-04, 1.678587300069673e-04, 1.606783862002785e-06, 3.213567724005570e-06, 1.606783862002785e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

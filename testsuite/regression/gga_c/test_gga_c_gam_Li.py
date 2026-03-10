
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_gam_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gam", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.062983289275087e-03, -7.254760395990826e-03, -2.444548979517482e-02, 1.032705037590334e-02, -6.914779699624088e-03, 4.827805603917292e-02, 8.190700694174063e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_gam_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gam", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.597771596231175e-02, -2.604704797528619e-02, 5.119471343114174e-02, 5.126734515634215e-02, -2.155038692240425e-01, -2.166237441689095e-01, -1.562585883400258e-02, 1.856069366579406e+00, 4.282670457026970e-03, 1.145677153293134e+00, 6.026168104589417e-02, 6.213573496463221e-02, 5.029079208037350e-04, 2.728926762734465e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_gam_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gam", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.073138872798760e-05, 0.000000000000000e+00, 4.095912487162307e-05, -3.117708937207283e-04, 0.000000000000000e+00, -3.104455281418971e-04, 9.097930890243922e-02, 0.000000000000000e+00, 9.135315576446389e-02, 1.315481212913691e+01, 0.000000000000000e+00, 4.848623437545667e+02, -2.746549240231704e+01, 0.000000000000000e+00, 5.738833865259841e+04, 5.867696317155517e+00, 0.000000000000000e+00, 6.224954450412558e+00, 9.639178886901002e+00, 0.000000000000000e+00, 1.514775384700778e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

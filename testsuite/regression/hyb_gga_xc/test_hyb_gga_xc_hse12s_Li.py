
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hse12s_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12s", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.140363203818225e+00, -8.328487800604250e-01, -2.928486108905610e-01, -1.455298080972537e-01, -7.714947119345091e-02, -2.052547552052104e-02, -3.838587057590292e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hse12s_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12s", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.449544183158269e+00, -1.450666013418206e+00, -1.011917350375686e+00, -1.012611403912586e+00, -2.953978830255801e-01, -2.955729804375704e-01, -1.831501762600702e-01, -1.237431678906796e-01, -7.713212262672403e-02, 3.419889378745156e-01, -2.744115243599620e-02, -2.724272846319966e-02, -5.541559837458840e-04, -3.939544276069435e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse12s_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12s", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.075633129752275e-04, 9.190971700708737e-05, -1.069942723409315e-04, -5.089545923399409e-04, 2.980993506782571e-04, -5.068062478601230e-04, -4.109500112933855e-02, 6.249948659585077e-03, -4.095519231192941e-02, 2.379653441019411e-01, 6.762268918356339e+00, 3.381134459178170e+00, -4.931020913657474e+01, 2.258698854598494e+01, 1.129349427299247e+01, 1.678587300069673e-04, 3.357174600139347e-04, 1.678587300069673e-04, 1.606783862002785e-06, 3.213567724005570e-06, 1.606783862002785e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.140364830505516e+00, -8.328487800604243e-01, -2.928486108905610e-01, -1.455298092258503e-01, -7.714947119345092e-02, -2.052547552052089e-02, -3.838587057590287e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.449495555866119e+00, -1.450618364274521e+00, -1.011917350375706e+00, -1.012611403912548e+00, -2.953978830255799e-01, -2.955729804375700e-01, -1.831501659525419e-01, -1.237431678908465e-01, -7.713212262672392e-02, 3.419889378767924e-01, -2.744115243598856e-02, -2.724272846321039e-02, -5.541559837458836e-04, -3.939544276069424e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.076503471841425e-04, 9.190971700708737e-05, -1.070793277854870e-04, -5.089545923398568e-04, 2.980993506782571e-04, -5.068062478603133e-04, -4.109500112933874e-02, 6.249948659585068e-03, -4.095519231192931e-02, 2.379596364948164e-01, 6.762268918356342e+00, 3.381134459178171e+00, -4.931020913657477e+01, 2.258698854598491e+01, 1.129349427299245e+01, 1.678587300288571e-04, 3.357174600577143e-04, 1.678587300288571e-04, 1.606482458164484e-06, 3.212964916328967e-06, 1.606482458164484e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

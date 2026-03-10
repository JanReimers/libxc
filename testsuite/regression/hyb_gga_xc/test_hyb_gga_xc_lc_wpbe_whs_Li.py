
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_wpbe_whs_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe_whs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.634470074960733e+00, -1.108180088889975e+00, -2.152325109088349e-01, -4.944949039205360e-02, -4.359898502107796e-03, -1.814502242425255e-05, -1.237640079926769e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_wpbe_whs_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe_whs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.143721708078390e+00, -2.145720357341409e+00, -1.409683836742341e+00, -1.410946758774077e+00, -2.166808577472017e-01, -2.168294572789503e-01, -8.512948183813968e-02, -9.767213074559543e-02, -1.172933532405082e-02, 3.428185822405134e-01, -3.684793025818438e-05, -3.604247089982292e-05, -2.979998256478171e-10, -1.070694356654486e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_wpbe_whs_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe_whs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.956691539963191e-04, 9.190971700708737e-05, -1.948413891104439e-04, -7.991337684939131e-04, 2.980993506782571e-04, -7.961362142636254e-04, -6.344198385668547e-02, 6.249948659585068e-03, -6.328615277788625e-02, 2.850371610286360e+00, 6.762268918356342e+00, 3.381125101542767e+00, 9.202903709330959e+00, 2.258698854598491e+01, 1.129349427298226e+01, 1.553039190808118e-04, 3.357174600577143e-04, 1.565965507197513e-04, 1.606480985367269e-06, 3.212964916328967e-06, 1.606481922119009e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

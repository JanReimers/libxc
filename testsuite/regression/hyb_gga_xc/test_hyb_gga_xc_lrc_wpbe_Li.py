
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lrc_wpbe_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lrc_wpbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.687891647394193e+00, -1.160945139040139e+00, -2.595528982725687e-01, -6.488686908818239e-02, -6.828766818131003e-03, -3.259303628253682e-05, -2.200284682514417e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lrc_wpbe_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lrc_wpbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.195187079214976e+00, -2.197190760079069e+00, -1.458881466000547e+00, -1.460150271909830e+00, -2.588097552788865e-01, -2.589741677865763e-01, -1.077558269130071e-01, -9.769750532174637e-02, -1.477407668338318e-02, 3.428185814627337e-01, -6.657872693135383e-05, -6.509534763901214e-05, -5.297789630334536e-10, -1.903369068385475e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lrc_wpbe_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lrc_wpbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.014424606638627e-04, 9.190971700708737e-05, -2.005914024216367e-04, -8.279513322014127e-04, 2.980993506782571e-04, -8.248392341659400e-04, -6.780667773088839e-02, 6.249948659585068e-03, -6.763693665729500e-02, 2.414789762773677e+00, 6.762268918356342e+00, 3.381088356659775e+00, 4.960144529492906e+00, 2.258698854598491e+01, 1.129349427296009e+01, 1.060267398108019e-04, 3.357174600577143e-04, 1.123859901219166e-04, 1.606477794988298e-06, 3.212964916328967e-06, 1.606480758829511e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

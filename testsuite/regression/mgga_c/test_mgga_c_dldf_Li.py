
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_dldf_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_dldf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.232782153521983e-02, -6.500919473382577e-02, -9.923609661327579e-03, -2.504751731524814e-04, 5.026842468535721e-08, 1.260231527798582e-02, 1.921855143115705e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_dldf_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_dldf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.209504667242853e-02, -5.202110494847141e-02, -4.268741929311781e-02, -4.260246293109194e-02, -1.510056973960271e-01, -1.517884779981909e-01, -9.437830193786171e-03, 4.901009877445041e-01, -4.863969183937516e-03, 2.999566828568625e-01, 1.440453961684163e-02, 1.544229745138417e-02, 7.990214846805027e-05, 6.941819449218037e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_dldf_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_dldf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.707669558533278e-05, 0.000000000000000e+00, 1.739515737424253e-05, -6.539059061161609e-05, 0.000000000000000e+00, -6.420464403058152e-05, 7.755352025236399e-02, 0.000000000000000e+00, 7.827219025399655e-02, 1.113661836632259e+01, 0.000000000000000e+00, 1.465574638377990e+02, 2.838272598368648e+01, 0.000000000000000e+00, 2.310615328125604e+05, 2.107119642442133e+00, 0.000000000000000e+00, 4.936028641646552e+01, 5.169473400623589e+00, 0.000000000000000e+00, 1.035711439470246e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_dldf_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_dldf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.734653806928236e-03, -3.743910607996077e-03, -2.443533005139497e-03, -2.449936723516293e-03, -3.704686200568004e-03, -3.909604273474379e-03, -3.955242249987737e-01, -6.956828268041485e-04, -6.787660236213587e-02, -8.971988568614594e-05, -3.045500824271312e-07, -6.999434029559464e-04, -3.278229564943753e-15, -4.517978038922856e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_q1d_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_q1d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.739167484982684e+00, -1.129906558229384e+00, -7.953235367639283e-03, -1.582188126356061e-01, -6.809903541078322e-03, -2.747492035198888e-07, -4.191278190057488e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_q1d_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_q1d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.456037253684431e+00, -2.457557097359117e+00, -2.119856689291547e+00, -2.120458689056647e+00, -4.780312056547537e-02, -4.741973143545111e-02, -2.116485321565448e-01, -9.634519518020301e-07, -4.475118841467032e-02, -7.763806264549089e-11, -1.129528606960708e-06, -1.067800213024157e-06, -1.973994202672727e-11, -8.485298008246307e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_q1d_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_q1d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.369153859023728e-04, 0.000000000000000e+00, 2.350947305380267e-04, 3.235468522033646e-03, 0.000000000000000e+00, 3.220055032353621e-03, 1.802550424782961e-02, 0.000000000000000e+00, 1.784566145640224e-02, 3.016457438233388e-01, 0.000000000000000e+00, 6.169039325793707e-03, 7.805714334787361e+01, 0.000000000000000e+00, 3.936306883814240e-02, 6.270861060912964e-03, 0.000000000000000e+00, 5.855098279252253e-03, 2.865475174810827e-02, 0.000000000000000e+00, 4.101628937926425e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

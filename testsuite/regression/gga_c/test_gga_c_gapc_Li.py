
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_gapc_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gapc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.916965457409173e-02, -4.503858931226227e-02, -1.053282901950010e-02, -1.575704962014495e-02, -3.521845875709774e-03, -2.173056662952675e-07, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_gapc_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gapc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.131204041654948e-01, -1.129657615373116e-01, -9.435056440062228e-02, -9.423688302092099e-02, -2.969243152281137e-02, -2.970683140314059e-02, -2.329446862139587e-02, -1.107234596005314e-01, -1.090269121124049e-02, -3.920284321424718e-02, -1.043381063724046e-06, -1.046459144908574e-06, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_gapc_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gapc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.533299601493494e-05, 9.066599202986987e-05, 4.533299601493494e-05, 1.286663843291485e-04, 2.573327686582970e-04, 1.286663843291485e-04, 4.504081737186969e-03, 9.008163474373937e-03, 4.504081737186969e-03, 2.608777866216979e+00, 5.217555732433959e+00, 2.608777866216979e+00, 1.523127877923528e+01, 3.046255755847056e+01, 1.523127877923528e+01, 2.938746196859797e-03, 5.877492393719594e-03, 2.938746196859797e-03, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

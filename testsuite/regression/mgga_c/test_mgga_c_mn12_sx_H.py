
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_mn12_sx_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.697412157792954e-03, -4.523718127168994e-02, 6.152208587566974e-03, -1.066061429864916e-01, -3.240735956738593e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_mn12_sx_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.761449748092550e-01, -9.522899496185100e-01, -4.761449748092550e-01, -1.942029806849262e-02, -3.884059613698524e-02, -1.942029806849262e-02, 9.699706749154756e-02, 1.939941349830951e-01, 9.699706749154756e-02, 8.368233392705662e-01, 1.673646678541132e+00, 8.368233392705662e-01, 1.118178619993884e-04, 2.236357239987768e-04, 1.118178619993884e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

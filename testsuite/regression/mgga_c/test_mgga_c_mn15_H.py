
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_mn15_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.247853728555282e-01, -3.891224458983844e-02, 4.926961258559875e-03, 1.086611095186706e-02, -4.415941322537843e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_mn15_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.303923339530848e-01, 8.607846679061697e-01, 4.303923339530848e-01, 1.462896638272321e-02, 2.925793276544642e-02, 1.462896638272321e-02, 9.449485652757979e-02, 1.889897130551596e-01, 9.449485652757979e-02, 7.715998011776130e-01, 1.543199602355226e+00, 7.715998011776130e-01, 1.053441531099961e-02, 2.106883062199923e-02, 1.053441531099961e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

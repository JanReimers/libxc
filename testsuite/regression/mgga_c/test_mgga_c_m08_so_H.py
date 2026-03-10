
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m08_so_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_so", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.981679697168305e-01, -2.526114556262574e-02, 2.701205655206419e-03, -2.244779156398488e-02, -9.125250509075065e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m08_so_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_so", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.680705168887326e+00, 5.361410337774652e+00, 2.680705168887326e+00, 2.453476776899985e-02, 4.906953553799969e-02, 2.453476776899985e-02, 6.292807185584955e-02, 1.258561437116991e-01, 6.292807185584955e-02, 4.359879053433739e-01, 8.719758106867479e-01, 4.359879053433739e-01, -4.129162149940257e-03, -8.258324299880514e-03, -4.129162149940257e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

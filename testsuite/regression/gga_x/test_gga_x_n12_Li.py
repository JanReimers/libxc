
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_n12_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_n12", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.883343725746543e+00, -1.334755615519181e+00, -3.929303419444995e-01, -1.543917024838317e-01, -6.979365546232061e-02, -1.339978430693879e-02, -3.813347576241127e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_n12_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_n12", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.364054218465748e+00, -2.366213176961105e+00, -1.654816521543951e+00, -1.656204173237762e+00, -4.639159027527415e-01, -4.651645886119402e-01, -2.123857369758566e-01, -1.546033626979679e-02, -6.034819933379761e-02, -8.183542867525179e-04, -1.574226488821639e-02, -1.569931653384996e-02, -5.492169666705461e-04, -3.915201824948540e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_n12_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_n12", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.642671904877715e-04, 0.000000000000000e+00, -2.635834384582063e-04, -6.656767789821813e-04, 0.000000000000000e+00, -6.639315588640482e-04, -4.850922019150102e-02, 0.000000000000000e+00, -4.789301885995837e-02, 2.889945652432980e+00, 0.000000000000000e+00, 5.450179610754492e-01, -7.083930516023008e+01, 0.000000000000000e+00, -2.831393905635645e+00, 6.027908391120219e-01, 0.000000000000000e+00, 5.562850796740546e-01, -2.115121198807389e+00, 0.000000000000000e+00, -3.072555625599658e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

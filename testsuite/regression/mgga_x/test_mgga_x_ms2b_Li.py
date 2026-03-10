
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ms2b_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2b", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.952703410905840e+00, -1.368982418171781e+00, -3.734515203493586e-01, -1.757249878011455e-01, -7.621995576972218e-02, -1.712967270431935e-02, -3.200241284136088e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ms2b_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2b", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.550715138372152e+00, -2.553153190062745e+00, -1.755941292512033e+00, -1.757927653805071e+00, -4.185900230364900e-01, -4.232015616763517e-01, -2.312409176649133e-01, -2.177864853405509e-02, -8.838541458411603e-02, -6.916765007599079e-04, -2.289804978503743e-02, -2.273321948180552e-02, -4.620011818408396e-04, -3.284408051171884e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms2b_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2b", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.894044021665158e-05, 0.000000000000000e+00, -8.818299550735535e-05, -3.655140096492281e-04, 0.000000000000000e+00, -3.578683886885036e-04, -4.209471231281408e-02, 0.000000000000000e+00, -3.619269104773623e-02, -1.835381376137614e+00, 0.000000000000000e+00, -1.938331164652770e-01, -2.897488535600551e+01, 0.000000000000000e+00, -1.241225202889673e+00, -1.971703255551327e-01, 0.000000000000000e+00, -1.839282898563473e-01, -9.035686113784068e-01, 0.000000000000000e+00, -1.293364786529188e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms2b_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2b", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.327870720652858e-05, 2.258918973860406e-11, 1.123693878720089e-04, 1.545420381584998e-17, 1.352398551014733e-03, 4.397760963258953e-12, 1.827085531199935e-02, 0.000000000000000e+00, 1.314703398513232e-07, 3.319539178272162e-22, 3.213323493068373e-13, 0.000000000000000e+00, 1.521404437660737e-27, 7.185566482699547e-23]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

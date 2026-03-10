
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_21_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_21", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.186335349309130e+00, -1.532883145654889e+00, -2.856098215276190e-01, -1.954450079882317e-01, -6.730973656555779e-02, -1.037714696146142e-02, -1.953077630158709e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_21_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_21", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.658388845902378e+00, -2.660954347121781e+00, -1.791393660244695e+00, -1.792689581535976e+00, -3.781716762826437e-01, -3.802123722353737e-01, -2.462811997775337e-01, -1.273674563723995e-02, -9.015534636892428e-02, -4.038945698270069e-04, -1.405915585844587e-02, -1.329625623726172e-02, -2.833542160155862e-04, -1.917877242542690e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_21_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_21", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.705151076633045e-04, 0.000000000000000e+00, -8.675897728659362e-04, -3.373725407398707e-03, 0.000000000000000e+00, -3.365076642669444e-03, -5.583852851324899e-02, 0.000000000000000e+00, -5.932968744911600e-02, -1.334287634033316e+01, 0.000000000000000e+00, -8.160205741424193e+00, -9.284030271311671e+01, 0.000000000000000e+00, -2.034521864023079e+04, 3.962533158892186e-01, 0.000000000000000e+00, -7.298238267228228e+00, 8.358768047366788e-01, 0.000000000000000e+00, -9.210510706517719e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_21_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_21", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.591802745267087e-02, 3.587783775533062e-02, 5.686831744333080e-02, 5.683826779374554e-02, 2.064600865213376e-02, 2.249542770250060e-02, 3.706147421116696e-01, 1.046642698547683e-04, 3.586651943517511e-01, 8.289452827769640e-06, -1.205159237234607e-07, 1.065196639178762e-04, -8.036262124831483e-16, 4.017928374721784e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

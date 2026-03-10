
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_2d_prhg07_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_2d_prhg07", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, -1.609645932536218e-03, 0.000000000000000e+00, -1.598698531147234e-03, -9.494559306753587e-02, 0.000000000000000e+00, -9.490947484192862e-02, 0.000000000000000e+00, 0.000000000000000e+00, -6.464365769316066e+02, -7.394431732929823e+01, 0.000000000000000e+00, -2.771025595612665e+07, -5.701854697416913e+02, 0.000000000000000e+00, -5.758658116607609e+02, -8.573682880539595e+07, 0.000000000000000e+00, -2.604136400804415e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_2d_prhg07_Li_2_vlapl():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_2d_prhg07", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, -6.988322285950551e-03, -6.958531747957228e-03, -5.714922660009006e-03, -5.705463335447598e-03, 0.000000000000000e+00, -2.064023415524982e-03, -4.420901736309005e-02, -2.822534905390954e-03, -2.116980795382434e-03, -2.091758125645280e-03, -2.602456866287078e-03, -2.840018852542706e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_2d_prhg07_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_2d_prhg07", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 2.795328914380220e-02, 2.783412699182891e-02, 2.285969064003602e-02, 2.282185334179039e-02, 0.000000000000000e+00, 8.256093662099926e-03, 1.768360694523602e-01, 1.129013962156382e-02, 8.467923181529736e-03, 8.367032502581121e-03, 1.040982746514831e-02, 1.136007541017083e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

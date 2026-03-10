
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_10_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.045468258004667e+00, -1.435533996768102e+00, -3.356557471896895e-01, -1.835335801922633e-01, -7.386817870343526e-02, -1.268642752128917e-02, -2.350306896239640e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_10_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.549539406547508e+00, -2.552030058665566e+00, -1.699921875130596e+00, -1.701391152806536e+00, -4.087655824102054e-01, -4.096106513866485e-01, -2.355348877636499e-01, -1.561340426140367e-02, -8.653874948830483e-02, -4.951970350154100e-04, -1.674679602829452e-02, -1.629911855640630e-02, -3.373913123213320e-04, -2.351424087719278e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_10_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.092935908308767e-04, 0.000000000000000e+00, -6.072157635758503e-04, -2.411291133908255e-03, 0.000000000000000e+00, -2.404586809401738e-03, -6.520053945425623e-02, 0.000000000000000e+00, -6.837457942330498e-02, -9.308568346307304e+00, 0.000000000000000e+00, -1.941890137658040e+01, -9.054524739677997e+01, 0.000000000000000e+00, -4.862660248404764e+04, 4.999863498803240e-02, 0.000000000000000e+00, -1.736302807638659e+01, 1.219610649816815e-01, 0.000000000000000e+00, -2.201401181436654e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_10_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.545950851090162e-02, 2.543927887397147e-02, 3.574340346096676e-02, 3.573627431928349e-02, 1.755731175167684e-02, 1.905214579372001e-02, 2.810235483774317e-01, 2.482093954655393e-04, 2.463836431560128e-01, 1.981223951831341e-05, -1.546874038372839e-08, 2.524885528649798e-04, -1.172569413073012e-16, 9.603217951389698e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

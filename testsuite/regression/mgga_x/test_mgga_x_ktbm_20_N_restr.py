
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_20_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_20", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.220888241814779e+00, -5.118121349709195e+00, -4.973934593136743e+00, -4.773771367433617e+00, -4.499991366542057e+00, -4.132997084079342e+00, -3.653654843191073e+00, -3.046038708520535e+00, -2.301963779129073e+00, -1.480468953730276e+00, -8.442837889826096e-01, -5.759288085106662e-01, -5.786096304157740e-01, -5.020640670543064e-01, -3.321263756757214e-01, -1.687809539272579e-01, -6.973167207419929e-02, -2.197785409231441e-02, -4.543023682593642e-03, -5.024391488418587e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_20_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_20", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.391487423069234e+00, -6.251041893219456e+00, -6.054545409506545e+00, -5.783084077401735e+00, -5.415059302415653e+00, -4.930253239569497e+00, -4.319929166690439e+00, -3.605190776530903e+00, -2.834217562899145e+00, -1.959119872543226e+00, -1.125636344395169e+00, -7.860197782862863e-01, -8.647667313651772e-01, -6.792154991027949e-01, -4.426447885390671e-01, -2.237952742697700e-01, -9.172132100272025e-02, -2.891837212630024e-02, -5.968028086812844e-03, -6.591325280691524e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_20_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_20", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.275471832553253e-05, -1.378912341504092e-05, -1.541776079488737e-05, -1.808221805650463e-05, -2.268069874752933e-05, -3.121504742217624e-05, -4.859297143222938e-05, -8.760696230855749e-05, -1.775556868174969e-04, -3.407628068017812e-04, -5.937427869440595e-04, -3.491380657619351e-03, -2.550081327514965e-02, -6.382683862882589e-02, -1.631290164754396e-01, -3.333578740571268e-01, -6.147656760944274e-01, -2.799944200036263e+00, -6.546220210825535e+01, -6.082317499765662e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_20_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_20", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.510957685573892e-02, 1.548363680564391e-02, 1.603736449764104e-02, 1.686627636666328e-02, 1.812445068809432e-02, 2.005980500731467e-02, 2.302764928306070e-02, 2.717016747427767e-02, 3.000873345423640e-02, 2.178577530717568e-02, 7.005809919683352e-03, 5.368741469399286e-03, 6.448826659263870e-02, 1.061373862628575e-01, 1.073004550511656e-01, 4.163712202659948e-02, 6.023228484047206e-03, 7.473150577313151e-04, 1.452615402378779e-04, 1.846106874198476e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

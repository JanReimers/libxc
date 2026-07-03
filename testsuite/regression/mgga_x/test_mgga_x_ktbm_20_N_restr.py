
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.220888241814778e+00, -5.118121349709194e+00, -4.973934593136742e+00, -4.773771367433616e+00, -4.499991366542057e+00, -4.132997084079342e+00, -3.653654843191072e+00, -3.046038708520536e+00, -2.301963779129073e+00, -1.480468953730276e+00, -8.442837889826096e-01, -5.759288085106663e-01, -5.786096304157740e-01, -5.020640670543066e-01, -3.321263756757213e-01, -1.687809539272579e-01, -6.973167207419928e-02, -2.197785409231441e-02, -4.543023682593638e-03, -5.024391488418585e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.391487423069232e+00, -6.251041893219455e+00, -6.054545409506543e+00, -5.783084077401735e+00, -5.415059302415651e+00, -4.930253239569498e+00, -4.319929166690438e+00, -3.605190776530903e+00, -2.834217562899146e+00, -1.959119872543227e+00, -1.125636344395169e+00, -7.860197782862860e-01, -8.647667313651773e-01, -6.792154991027953e-01, -4.426447885390670e-01, -2.237952742697701e-01, -9.172132100272017e-02, -2.891837212630022e-02, -5.968028086812840e-03, -6.591325280691513e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.275471832553252e-05, -1.378912341504091e-05, -1.541776079488737e-05, -1.808221805650464e-05, -2.268069874752932e-05, -3.121504742217624e-05, -4.859297143222936e-05, -8.760696230855747e-05, -1.775556868174970e-04, -3.407628068017814e-04, -5.937427869440593e-04, -3.491380657619351e-03, -2.550081327514964e-02, -6.382683862882585e-02, -1.631290164754395e-01, -3.333578740571269e-01, -6.147656760944278e-01, -2.799944200036272e+00, -6.546220210825530e+01, -6.082317499765663e+03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.510957685573892e-02, 1.548363680564391e-02, 1.603736449764103e-02, 1.686627636666328e-02, 1.812445068809431e-02, 2.005980500731468e-02, 2.302764928306067e-02, 2.717016747427766e-02, 3.000873345423641e-02, 2.178577530717571e-02, 7.005809919683361e-03, 5.368741469399247e-03, 6.448826659263868e-02, 1.061373862628577e-01, 1.073004550511657e-01, 4.163712202659956e-02, 6.023228484047219e-03, 7.473150577313482e-04, 1.452615402378766e-04, 1.846106874198498e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

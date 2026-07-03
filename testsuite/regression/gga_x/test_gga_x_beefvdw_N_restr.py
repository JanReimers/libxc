
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_beefvdw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_beefvdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.416128585296506e+00, -4.331821034453899e+00, -4.213910283204868e+00, -4.051050674339431e+00, -3.830136085553558e+00, -3.538184760846458e+00, -3.166688514381179e+00, -2.720382150645077e+00, -2.221834420169538e+00, -1.692935216229924e+00, -1.151155692499596e+00, -6.818248464051986e-01, -5.781823063057345e-01, -4.850706823189939e-01, -3.653481781033461e-01, -2.533790290188250e-01, -1.296115412875159e-01, -4.359370285405350e-02, -9.091283382641042e-03, -1.005566451559139e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_beefvdw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_beefvdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.553522115206113e+00, -5.431213546432937e+00, -5.259424251957276e+00, -5.020828495316545e+00, -4.695033376973059e+00, -4.261100531955844e+00, -3.699319720352390e+00, -2.994141384575005e+00, -2.269245197303342e+00, -1.589511436406968e+00, -9.166233724074985e-01, -8.140835183291569e-01, -7.415078983436291e-01, -5.596233364196228e-01, -3.589559968705729e-01, -2.118629309736405e-01, -1.562809183902133e-01, -5.725978125592446e-02, -1.211300501828839e-02, -1.340742882261924e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_beefvdw_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_beefvdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.590723067782950e-06, -3.938027774497199e-06, -4.494949418577822e-06, -5.427781595858902e-06, -7.084577844816480e-06, -1.027541378815816e-05, -1.729606733789456e-05, -3.629098255864378e-05, -8.746395270156979e-05, -2.687011699158668e-04, -1.646679681301509e-03, -7.624405683998089e-03, -1.092312434724141e-02, -3.237377827349189e-02, -1.207742097995065e-01, -6.745723946895457e-01, -1.120859557296461e+00, -1.949526166294636e+00, -2.370401589097810e+00, -2.618935366904118e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

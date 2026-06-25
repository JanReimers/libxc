
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_vwn_rpa_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn_rpa", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.410728648590925e-01, -1.404662075665247e-01, -1.395953563657671e-01, -1.383464735808682e-01, -1.365580512175395e-01, -1.340025098293466e-01, -1.303625214588928e-01, -1.252037661395189e-01, -1.179603725188957e-01, -1.080568209246743e-01, -9.606727220154072e-02, -8.755280754926778e-02, -8.397592309538617e-02, -7.836914392389735e-02, -6.881631317392888e-02, -5.542608491151207e-02, -3.898195145508539e-02, -2.167546607928894e-02, -7.846245286892673e-03, -1.335562479689182e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_vwn_rpa_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn_rpa", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.509856739448618e-01, -1.503721668994864e-01, -1.494913189728929e-01, -1.482277566072930e-01, -1.464175904242898e-01, -1.438294483768522e-01, -1.401397549038584e-01, -1.349034841375828e-01, -1.275357816338192e-01, -1.174287066965752e-01, -1.051307835697065e-01, -9.634779453768073e-02, -9.264392254519015e-02, -8.681926450367000e-02, -7.683555031315831e-02, -6.268833917215523e-02, -4.499011273191006e-02, -2.578946528633688e-02, -9.726278843459417e-03, -1.725317482369912e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

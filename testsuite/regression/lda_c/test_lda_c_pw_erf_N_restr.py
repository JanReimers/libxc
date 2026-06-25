
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pw_erf_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pw_erf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.143677896630395e-01, -1.137192291954140e-01, -1.127871441842509e-01, -1.114481761870991e-01, -1.095259606251398e-01, -1.067690508312318e-01, -1.028203336293491e-01, -9.717617341727305e-02, -8.914465961960233e-02, -7.792511306625086e-02, -6.388667960273176e-02, -5.357316124108395e-02, -4.916510397050890e-02, -4.220387195600683e-02, -3.037829740233540e-02, -1.468921485372470e-02, -2.633336773857624e-03, -1.016280287659786e-04, -8.975159859897497e-07, -1.212908971556011e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pw_erf_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pw_erf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.249602937791996e-01, -1.243144383006785e-01, -1.233862649400913e-01, -1.220529651434516e-01, -1.201389855515170e-01, -1.173940857417091e-01, -1.134629665995267e-01, -1.078447782634023e-01, -9.985205473837774e-02, -8.869043711327035e-02, -7.471257833807468e-02, -6.436498488055452e-02, -5.988841583977267e-02, -5.271519180177901e-02, -4.021075497289527e-02, -2.241038203381265e-02, -4.861461594600901e-03, -2.034269098821618e-04, -1.795184011271579e-06, -2.425820409856545e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

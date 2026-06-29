
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_2d_amgb_HO2D_2_zk():
    # Prepare the input
    inp = test_data["HO2D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_2d_amgb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.231282893610158e-01, -1.231274085634341e-01, -1.231250996489437e-01, -1.231190687638774e-01, -1.231034068077557e-01, -1.230631076310303e-01, -1.229609253513371e-01, -1.227077144218448e-01, -1.221019500280223e-01, -1.207265530915031e-01, -1.178266822182148e-01, -1.122854211283221e-01, -1.028893929755974e-01, -8.888366802033741e-02, -7.035461709934143e-02, -4.819263123556329e-02, -2.495332431032593e-02, -7.290155807406449e-03, -6.179845383370044e-04, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_2d_amgb_HO2D_2_vrho():
    # Prepare the input
    inp = test_data["HO2D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_2d_amgb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.401057515479728e-01, -1.408861185545921e-01, -1.398639552220109e-01, -1.411291309234561e-01, -1.394735338623802e-01, -1.415227370476677e-01, -1.388453151698705e-01, -1.421592618565130e-01, -1.378400770205231e-01, -1.431860183725106e-01, -1.362457817351219e-01, -1.448354658836259e-01, -1.337524468217814e-01, -1.474677709741539e-01, -1.299369987170300e-01, -1.516241625987990e-01, -1.242873645141640e-01, -1.580765344565291e-01, -1.163132458402616e-01, -1.678271429559173e-01, -1.057779187239458e-01, -1.819521610898728e-01, -9.298427847717761e-02, -2.011034469558320e-01, -7.887341499146285e-02, -2.244312619846401e-01, -6.466420818918074e-02, -2.476549876723002e-01, -5.107781932696928e-02, -2.596334348285915e-01, -3.768998192601491e-02, -2.365500663847358e-01, -2.314584371934453e-02, -1.502520488787976e-01, -8.362367748260444e-03, -4.402002405009316e-02, -8.315231620247697e-04, -3.495362731829364e-03, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

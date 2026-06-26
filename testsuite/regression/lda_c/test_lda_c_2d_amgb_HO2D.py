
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.231282893610158e-01, -1.231274085634341e-01, -1.231250996489437e-01, -1.231190687638774e-01, -1.231034068077557e-01, -1.230631076310303e-01, -1.229609253513371e-01, -1.227077144218447e-01, -1.221019500280222e-01, -1.207265530915031e-01, -1.178266822182148e-01, -1.122854211283221e-01, -1.028893929755974e-01, -8.888366802033744e-02, -7.035461709934146e-02, -4.819263123556330e-02, -2.495332431032593e-02, -7.290155807406423e-03, -6.179845383370372e-04, 0.000000000000000e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.401057515479727e-01, -1.408861185545920e-01, -1.398639552220109e-01, -1.411291309234561e-01, -1.394735338623802e-01, -1.415227370476677e-01, -1.388453151698705e-01, -1.421592618565130e-01, -1.378400770205231e-01, -1.431860183725106e-01, -1.362457817351219e-01, -1.448354658836259e-01, -1.337524468217814e-01, -1.474677709741539e-01, -1.299369987170300e-01, -1.516241625987990e-01, -1.242873645141639e-01, -1.580765344565291e-01, -1.163132458402615e-01, -1.678271429559172e-01, -1.057779187239458e-01, -1.819521610898728e-01, -9.298427847717759e-02, -2.011034469558320e-01, -7.887341499146286e-02, -2.244312619846402e-01, -6.466420818918087e-02, -2.476549876723004e-01, -5.107781932696927e-02, -2.596334348285917e-01, -3.768998192601487e-02, -2.365500663847359e-01, -2.314584371934462e-02, -1.502520488787977e-01, -8.362367748260465e-03, -4.402002405009330e-02, -8.315231620247708e-04, -3.495362731829274e-03, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

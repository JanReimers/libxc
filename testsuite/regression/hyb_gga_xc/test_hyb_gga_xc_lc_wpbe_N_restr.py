
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_wpbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.132306389322276e+00, -4.049967020032327e+00, -3.934722828797069e+00, -3.775355461920478e+00, -3.558730999798113e+00, -3.272009160607014e+00, -2.905336137947462e+00, -2.459500851375766e+00, -1.949799848791109e+00, -1.403363507503084e+00, -8.702794772604865e-01, -5.004428908627981e-01, -4.165503532787463e-01, -3.118078279424827e-01, -1.784195876104887e-01, -6.567981608492846e-02, -8.578310685240755e-03, -1.995865183398261e-04, -1.420688328375823e-06, -1.895537458608034e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_wpbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.262597279908500e+00, -5.145498842996297e+00, -4.981295408048902e+00, -4.753833939928198e+00, -4.445456637208154e+00, -4.025177200913025e+00, -3.491288158592448e+00, -2.848595403878510e+00, -2.163131179351879e+00, -1.495039232274338e+00, -8.945093417523798e-01, -6.837086272762724e-01, -5.998933161430970e-01, -4.427214536261103e-01, -2.520523417231257e-01, -7.963094480784434e-02, -1.500801388993061e-02, -4.363387933090428e-04, -2.869926482321323e-06, -3.791850539334105e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_wpbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.227447166756142e-06, -3.525020218288568e-06, -3.997751637816811e-06, -4.777904576795544e-06, -6.115097926760556e-06, -8.886012341121129e-06, -1.460632695595307e-05, -2.823122892765379e-05, -6.329230542353250e-05, -1.787638351627638e-04, -8.878185206626625e-04, -2.541512139752732e-03, 8.569706965330277e-04, -5.971506125949240e-03, -2.498862237534935e-02, -1.925472043743952e-01, -2.096452174237344e-01, 3.642309170744077e-02, 6.036659646671323e-03, 1.504922962779995e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_wpbe_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.337541163306382e-02, -1.401956573549703e-02, -1.497581264072206e-02, -1.635858735508357e-02, -1.791547001285188e-02, -2.326643679369655e-02, -2.997083585336271e-02, -3.919572383667319e-02, -4.334568206003877e-02, -1.112571439998663e-01, -3.815246538138447e-01, -6.053326260213328e-01, -6.397727725900859e-01, -1.192354342608354e+00, -2.842206991038729e+00, -6.004027407190083e+00, -1.295326614748456e+01, -1.631503001426189e+01, -1.056986015613736e+01, -9.833072055983731e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_wpbe_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.646681429351908e-08, 4.164383865895878e-08, 5.005043714940680e-08, 6.358536885101512e-08, 7.829668020670785e-08, 1.695381389978169e-07, 3.334628827508212e-07, 6.514543788944266e-07, -2.958275530448983e-07, 7.152835064024804e-06, 4.319883090218840e-04, 1.453265220433213e-02, 2.032427371643412e-02, 1.317517075599247e-01, 1.137453055473549e+00, 1.260440520602411e+01, -8.530705307517917e+01, 3.533543734256600e+03, 1.380746114014518e+05, 2.578583509802063e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_wpbe_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.470577120355223e-13, -1.735905777762081e-13, -2.158137240753397e-13, -2.711687483666669e-13, -1.678669819849152e-13, -8.987750481387603e-13, -7.719480819748688e-13, 2.127269121631763e-11, 6.526110162560433e-10, 1.293542169221874e-08, 7.423656491062354e-07, -9.179889760679343e-04, -1.088377230473411e-02, -4.770005190366595e-02, -9.666187870855429e-01, -1.674894886833169e+01, 2.680639040248199e+03, -1.317712542586724e+07, -4.600982050235026e+10, -6.593270109313759e+14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hse12_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.030326957070701e+00, -2.973432840211579e+00, -2.893791528268781e+00, -2.783635449155043e+00, -2.633853871972532e+00, -2.435529985737964e+00, -2.181719959426513e+00, -1.872801711568092e+00, -1.519192126163118e+00, -1.139919299278412e+00, -7.710215793475075e-01, -5.162220304603695e-01, -4.549958636051319e-01, -3.782366215119142e-01, -2.774533137512261e-01, -1.791047600408169e-01, -9.903073560314689e-02, -4.027657346764753e-02, -8.765785900666914e-03, -9.701587789273437e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hse12_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.826325681082495e+00, -3.745552776786342e+00, -3.632278974029509e+00, -3.475360372213854e+00, -3.262683319932254e+00, -2.972226285590315e+00, -2.603268821804368e+00, -2.158458197534839e+00, -1.682468431294589e+00, -1.215953766628229e+00, -7.978032621764762e-01, -6.476533951790197e-01, -5.896635573058222e-01, -4.708804781987346e-01, -3.308290349764696e-01, -1.857133608781905e-01, -1.120748179067161e-01, -5.195502345397731e-02, -1.168117528878766e-02, -1.293538409422487e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse12_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.018076945997887e-06, -2.209413861045083e-06, -2.513806332688197e-06, -3.016807143923958e-06, -3.877843062224618e-06, -5.689416419693199e-06, -9.431460010678577e-06, -1.838276213699617e-05, -4.145421521271059e-05, -1.178893562582241e-04, -5.875494813199145e-04, -1.858876658053094e-03, 4.682291422782418e-04, -6.704010211625833e-03, -2.628806848582256e-02, -2.466966218697122e-01, -1.032729413335381e+00, -8.016020582315178e-01, 6.036659646671323e-03, 1.504922962779995e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse12_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.263224817880973e-03, -9.710189382365644e-03, -1.037290475278143e-02, -1.132687239573846e-02, -1.236722688853027e-02, -1.615738275478309e-02, -2.086188818712845e-02, -2.746166080569856e-02, -3.121804317512195e-02, -8.178904649826749e-02, -2.814152771337012e-01, -4.439643196506006e-01, -4.797103968390128e-01, -9.065267646181958e-01, -1.669883038372972e+00, -3.903914677681868e+00, -4.011017813234368e-01, -2.970967328601315e+02, -1.358342139618090e+04, -1.116780167632984e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse12_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.567986622699898e-08, 2.931648853871473e-08, 3.521180897153948e-08, 4.464728810659574e-08, 5.437905372278200e-08, 1.196483322172948e-07, 2.365707337808891e-07, 4.740351685213053e-07, -3.726583082019596e-08, 6.965740365878646e-06, 3.439681608205782e-04, 1.108171866507850e-02, 2.108733505877122e-02, 1.042967245301368e-01, 3.170587361780574e-01, -1.854176926290656e+00, -2.172119513134028e+03, -3.758780078605426e+05, 1.380746114014518e+05, 2.578583509802063e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse12_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.261491375990584e-13, -1.495284078398386e-13, -1.876832765330409e-13, -2.429227058182225e-13, -2.008941040133243e-13, -8.529612571239471e-13, -1.284803412266613e-12, 1.058671090568612e-11, 4.037392463343091e-10, 7.535711424456905e-09, 3.311259662820021e-07, -6.471568857184678e-04, -9.190394041432881e-03, -2.744196039411770e-02, 7.420135096827130e-02, 1.488201844278555e+02, 2.418342692377841e+05, 9.261657433663639e+08, -4.600982050235026e+10, -6.593270109313759e+14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

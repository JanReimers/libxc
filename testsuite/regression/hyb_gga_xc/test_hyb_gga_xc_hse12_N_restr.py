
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.030326957071133e+00, -2.973432840211383e+00, -2.893791528268825e+00, -2.783635449155012e+00, -2.633853871972432e+00, -2.435529985737872e+00, -2.181719959426485e+00, -1.872801711568090e+00, -1.519192126163122e+00, -1.139919299278412e+00, -7.710215793475075e-01, -5.162220304603719e-01, -4.549958636050762e-01, -3.782366215119131e-01, -2.774533137512259e-01, -1.791047600408169e-01, -9.903073560314687e-02, -4.027657346764754e-02, -8.765785900666286e-03, -9.701587789273440e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.826325681085832e+00, -3.745552776784847e+00, -3.632278974029840e+00, -3.475360372213580e+00, -3.262683319931450e+00, -2.972226285589582e+00, -2.603268821804141e+00, -2.158458197534821e+00, -1.682468431294625e+00, -1.215953766628227e+00, -7.978032621764776e-01, -6.476533951790360e-01, -5.896635573054008e-01, -4.708804781987244e-01, -3.308290349764682e-01, -1.857133608781905e-01, -1.120748179067160e-01, -5.195502345397734e-02, -1.168117528870501e-02, -1.293538409422488e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.018076945968244e-06, -2.209413861059148e-06, -2.513806332684798e-06, -3.016807143927309e-06, -3.877843062236167e-06, -5.689416419706948e-06, -9.431460010684814e-06, -1.838276213699710e-05, -4.145421521270671e-05, -1.178893562582245e-04, -5.875494813199114e-04, -1.858876658052064e-03, 4.682291421493744e-04, -6.704010211629058e-03, -2.628806848582357e-02, -2.466966218697121e-01, -1.032729413335383e+00, -8.016020582315264e-01, 6.036659648291790e-03, 1.504922553420554e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.263224818002952e-03, -9.710189382309931e-03, -1.037290475279449e-02, -1.132687239572254e-02, -1.236722688848232e-02, -1.615738275472567e-02, -2.086188818710290e-02, -2.746166080569416e-02, -3.121804317513764e-02, -8.178904649826563e-02, -2.814152771337099e-01, -4.439643196507614e-01, -4.797103968325293e-01, -9.065267646178450e-01, -1.669883038372812e+00, -3.903914677681886e+00, -4.011017813230406e-01, -2.970967328601336e+02, -1.358342139454556e+04, -1.116780167632999e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.567986622824208e-08, 2.931648853811498e-08, 3.521180897169226e-08, 4.464728810637403e-08, 5.437905372199634e-08, 1.196483322160641e-07, 2.365707337800875e-07, 4.740351685210637e-07, -3.726583081830305e-08, 6.965740365877921e-06, 3.439681608206006e-04, 1.108171866509053e-02, 2.108733505648940e-02, 1.042967245300126e-01, 3.170587361779119e-01, -1.854176926290460e+00, -2.172119513134038e+03, -3.758780078605388e+05, 1.380746113142922e+05, 2.578585853627247e+06]))
    err = ns.abs(tgt-ref_tgt)/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    tol = ns.full_like(tgt, ns.asarray([5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 1.000000000000000e+30]))
    assert bool(ns.all(err < tol))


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.261491376147735e-13, -1.495284078317449e-13, -1.876832765353002e-13, -2.429227058145362e-13, -2.008941039974497e-13, -8.529612570915103e-13, -1.284803412235588e-12, 1.058671090570202e-11, 4.037392463340309e-10, 7.535711424457229e-09, 3.311259662819352e-07, -6.471568857195990e-04, -9.190394040429917e-03, -2.744196039406417e-02, 7.420135096842828e-02, 1.488201844278550e+02, 2.418342692377857e+05, 9.261657433663568e+08, -4.600982050329904e+10, -6.593259128892694e+14]))
    err = ns.abs(tgt-ref_tgt)/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    tol = ns.full_like(tgt, ns.asarray([5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 1.000000000000000e+30]))
    assert bool(ns.all(err < tol))

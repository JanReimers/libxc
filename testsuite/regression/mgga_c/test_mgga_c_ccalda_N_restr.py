
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_ccalda_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.180998797157020e-01, -1.175098656931561e-01, -1.166632986818886e-01, -1.154500655249541e-01, -1.137144305843195e-01, -1.112380065810363e-01, -1.077186175411979e-01, -1.027479542481948e-01, -9.580639105839087e-02, -8.639742121513858e-02, -7.515586214518184e-02, -6.728759024268981e-02, -6.401356051572259e-02, -5.892116813594958e-02, -5.036264915094507e-02, -3.864262651589247e-02, -2.484783425258910e-02, -1.174260332593087e-02, -3.358560025091710e-03, -4.555973634625633e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_ccalda_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.277425546703642e-01, -1.271422370254157e-01, -1.262806479504995e-01, -1.250453885201946e-01, -1.232771983613306e-01, -1.207521203201795e-01, -1.171589063600753e-01, -1.120739647225770e-01, -1.049513187129480e-01, -9.525185440158444e-02, -8.358501704869702e-02, -7.536143692422870e-02, -7.192417489465444e-02, -6.655852799559506e-02, -5.748199352730099e-02, -4.490048996859790e-02, -2.971425655334096e-02, -1.457546364456100e-02, -4.315135422127157e-03, -5.993073626680452e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_ccalda_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.607211678748259e-20, -3.567104989045834e-20, 8.166896552579109e-21, -6.478143406524391e-20, -6.905839799064975e-20, -1.852793481395783e-20, -7.987990981076332e-21, 1.975350288684478e-20, 2.018732311135160e-20, -9.065467529436855e-20, 5.294445084248269e-21, -2.257071282657767e-19, -1.578396772699407e-18, 1.008804106741076e-17, 1.399043233642821e-17, -2.340933117565152e-16, -5.450814951916888e-15, -1.410929132010804e-13, 4.500457864908801e-12, 7.668594596288287e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_ccalda_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vtau")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.883323285873771e-17, 5.022483824576534e-17, -8.362902069841008e-18, 7.002153228741030e-17, 6.302929959216172e-17, 1.185787828093301e-17, 4.089851382311082e-18, -5.658908255583723e-18, -2.697558780593796e-18, 4.275280728168155e-18, -6.795600999701795e-20, 1.118306032958906e-18, 5.192131307899992e-18, -1.723506356251468e-17, -7.503695017409316e-18, 2.179479008913207e-17, 4.282469717031254e-17, 3.632850679109428e-17, -1.028323631395859e-17, -2.368551304883795e-18]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_ccalda_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.477774620409495e-05, -5.818693195045975e-05, -6.345836743771690e-05, -7.187042783083637e-05, -8.591514276026259e-05, -1.109328576358254e-04, -1.598189167583845e-04, -2.687937831155541e-04, -5.608715545530386e-04, -1.552974351048727e-03, -5.466992483587993e-03, -1.366768590973045e-02, -2.022618078531379e-02, -3.776201919969042e-02, -1.131996544665042e-01, -5.822888415509768e-01, -5.566286735164374e+00, -1.049701326764461e+02, -4.221519382060530e+03, -4.863190484314538e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_ccalda_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.044095900986413e-20, 4.247122999493717e-21, 5.722121542725715e-20, -1.847129882873163e-20, -1.717535303859275e-19, 2.526415213237844e-20, -1.729947094223751e-21, 3.535965617226691e-20, -2.075765786354926e-20, -3.921285184740653e-20, 1.977683995369616e-20, -1.873237585715156e-18, -1.819617356359382e-17, -7.932587197650865e-17, -5.203489644281588e-15, -8.570004458369705e-15, 1.043986182227404e-10, 2.096859532193776e-08, -9.813655983116304e-04, -7.890410515726791e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_ccalda_N_restr_1_v2rhotau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhotau")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhotau"])
    tgt = out["v2rhotau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.214783199597307e-16, -1.386325120907845e-17, -6.267797287380089e-17, 2.550623370687804e-17, 1.565195416667167e-16, -2.024520302379293e-17, 7.707058421150612e-19, -1.050255256283358e-17, 2.675049879093318e-18, 2.576437309954633e-18, -2.965171231740832e-19, 1.108680255103421e-17, 7.247569193950871e-17, 5.482668390441686e-17, 2.675976917752465e-15, 2.668343748532929e-15, -7.765656154829012e-13, -4.270579628255092e-12, 2.206340804849268e-09, 2.375712614147923e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_ccalda_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.459306115651656e-24, -1.360742564791044e-25, -1.744637325074883e-24, 7.688226292194066e-25, 8.063459344186771e-24, -1.554926169994630e-24, 1.950193110614339e-25, -5.856053799462214e-24, 7.040779544974748e-24, 9.241552241225145e-23, 7.459433248875769e-22, -5.487451276751434e-20, -4.332232448280655e-18, -2.890071793888925e-17, 2.473613038443771e-14, 7.709149957020079e-13, -2.111090685827697e-08, -9.914055100918590e-05, 7.403432484175590e+02, 4.427933787271591e+10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_ccalda_N_restr_1_v2sigmatau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigmatau")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigmatau"])
    tgt = out["v2sigmatau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.820033707002843e-136, 1.393400386346029e-22, 2.424547414046923e-21, -7.872743723206724e-22, -7.318688917487338e-21, 1.085621180505342e-21, -9.984988726345413e-23, 1.675520334152012e-21, -9.428145409147724e-22, -4.361586007466258e-21, -9.586879226347142e-21, 2.718879083590867e-19, 1.425015056305581e-17, 4.937205981226913e-17, -1.325880391227190e-14, -7.188037889109922e-14, 1.658435645811024e-10, 2.552792023455838e-08, -1.691630513103928e-03, -1.367628643249840e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_ccalda_N_restr_1_v2tau2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2tau2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2tau2"])
    tgt = out["v2tau2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.157538739051102e-18, -2.853683991236667e-19, -2.613406896825315e-18, 8.061689572563685e-19, 6.629606207102376e-18, -7.411173925583132e-19, 2.556157113944426e-20, -4.665589253273814e-19, 1.242296806852406e-19, 2.056503649534901e-19, 1.232074780750064e-19, -1.347095158618202e-18, -4.687545861234745e-17, -8.438639116130802e-17, 7.106384172615298e-15, 6.689672776545052e-15, -1.302965667037211e-12, -6.572428262827588e-12, 3.865258586676727e-09, 4.224109646321275e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

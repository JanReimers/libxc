
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hse03_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse03", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.310082442373880e+00, -3.248066733957841e+00, -3.161259381793292e+00, -3.041198214894658e+00, -2.877961802182307e+00, -2.661850978617788e+00, -2.385329279301301e+00, -2.048858902459417e+00, -1.663821335917664e+00, -1.250792195076536e+00, -8.483897865988939e-01, -5.668232135031503e-01, -4.987149776912985e-01, -4.164869431557463e-01, -3.080318339401379e-01, -2.012337877232548e-01, -1.115408012699303e-01, -4.201833862929145e-02, -8.772729290900401e-03, -9.701665791459579e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hse03_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse03", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.172762248321106e+00, -4.084671098307470e+00, -3.961139112847311e+00, -3.790020535160287e+00, -3.558125731036684e+00, -3.241434996410594e+00, -2.839274319774848e+00, -2.354670513744570e+00, -1.836652553878115e+00, -1.329703544572515e+00, -8.742803245443497e-01, -7.054297850944748e-01, -6.427939003828609e-01, -5.128134253332048e-01, -3.618393877177032e-01, -2.062048019613593e-01, -1.263411179900110e-01, -5.530859716373572e-02, -1.169585085334301e-02, -1.293554022996309e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse03_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse03", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.270022348191756e-06, -2.483383407789763e-06, -2.822633115641822e-06, -3.382869050846298e-06, -4.341376737025746e-06, -6.352600504497382e-06, -1.050249233275911e-05, -2.041436161154442e-05, -4.594131743961644e-05, -1.303637248594294e-04, -6.505253001023690e-04, -2.426276379070787e-03, -5.635990942739651e-04, -9.189111663053849e-03, -3.333892945151473e-02, -2.863686428494422e-01, -1.224679140762404e+00, -9.325772603224848e-01, 6.036659646671323e-03, 1.504922962779995e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse03_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse03", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.008532601179789e-02, -1.057099754670519e-02, -1.129082320884468e-02, -1.232598168133312e-02, -1.344906919036776e-02, -1.757017687678183e-02, -2.266300711492583e-02, -2.975536795981175e-02, -3.349418273978751e-02, -8.742207371069702e-02, -3.008078250522421e-01, -4.828286312900185e-01, -5.277665753679124e-01, -9.843896524251385e-01, -1.684994884444172e+00, -3.575938169256086e+00, 1.820678095630399e+00, -3.586271752124725e+02, -1.364211370109117e+04, -1.116820699700420e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse03_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse03", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.776297903406619e-08, 3.169021346054055e-08, 3.805188309808530e-08, 4.821123253217943e-08, 5.851284088111953e-08, 1.291399828291629e-07, 2.546860539590069e-07, 5.048963230406189e-07, -1.140727719444533e-07, 6.852610682913363e-06, 3.583269063826580e-04, 1.199480398021464e-02, 2.513194827330981e-02, 1.122365627658891e-01, 2.105602946732815e-01, -6.210435957963718e+00, -2.649471650935771e+03, -4.367848438493793e+05, 1.380746114014518e+05, 2.578583509802063e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse03_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse03", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.283155798996500e-13, -1.518030519275475e-13, -1.897292024871616e-13, -2.424168656897495e-13, -1.780417731739648e-13, -8.385778546461860e-13, -1.099687981519047e-12, 1.319560583971129e-11, 4.585354701503316e-10, 8.718162104646849e-09, 4.325091279821470e-07, -6.159453151617111e-04, -9.372654863633340e-03, -2.410158115636504e-02, 3.202066654994993e-01, 1.995749824510667e+02, 2.953907192491747e+05, 1.072766981053947e+09, -4.600982050235026e+10, -6.593270109313759e+14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

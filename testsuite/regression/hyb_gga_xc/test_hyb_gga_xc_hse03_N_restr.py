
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.310082442374377e+00, -3.248066733957721e+00, -3.161259381793319e+00, -3.041198214894559e+00, -2.877961802182185e+00, -2.661850978617674e+00, -2.385329279301277e+00, -2.048858902459417e+00, -1.663821335917668e+00, -1.250792195076535e+00, -8.483897865988939e-01, -5.668232135031520e-01, -4.987149776912429e-01, -4.164869431557456e-01, -3.080318339401377e-01, -2.012337877232548e-01, -1.115408012699303e-01, -4.201833862929149e-02, -8.772729290822510e-03, -9.701665791459580e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.172762248324857e+00, -4.084671098306507e+00, -3.961139112847503e+00, -3.790020535159520e+00, -3.558125731035724e+00, -3.241434996409702e+00, -2.839274319774654e+00, -2.354670513744572e+00, -1.836652553878152e+00, -1.329703544572513e+00, -8.742803245443508e-01, -7.054297850944881e-01, -6.427939003824401e-01, -5.128134253331956e-01, -3.618393877177015e-01, -2.062048019613593e-01, -1.263411179900110e-01, -5.530859716373582e-02, -1.169585085283123e-02, -1.293554022996310e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.270022348158716e-06, -2.483383407798990e-06, -2.822633115639874e-06, -3.382869050855323e-06, -4.341376737039451e-06, -6.352600504513997e-06, -1.050249233276442e-05, -2.041436161154435e-05, -4.594131743961247e-05, -1.303637248594298e-04, -6.505253001023659e-04, -2.426276379069895e-03, -5.635990944028203e-04, -9.189111663056925e-03, -3.333892945151592e-02, -2.863686428494424e-01, -1.224679140762405e+00, -9.325772603224938e-01, 6.036659648291790e-03, 1.504922553420554e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.008532601192990e-02, -1.057099754666616e-02, -1.129082320885180e-02, -1.232598168129674e-02, -1.344906919031208e-02, -1.757017687671458e-02, -2.266300711490429e-02, -2.975536795981108e-02, -3.349418273980365e-02, -8.742207371069510e-02, -3.008078250522492e-01, -4.828286312901729e-01, -5.277665753614297e-01, -9.843896524247896e-01, -1.684994884443993e+00, -3.575938169256113e+00, 1.820678095630845e+00, -3.586271752124736e+02, -1.364211369401942e+04, -1.116820699700436e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.776297903540236e-08, 3.169021346011423e-08, 3.805188309816733e-08, 4.821123253168901e-08, 5.851284088021146e-08, 1.291399828277311e-07, 2.546860539583331e-07, 5.048963230405762e-07, -1.140727719425041e-07, 6.852610682912627e-06, 3.583269063826762e-04, 1.199480398022655e-02, 2.513194827102790e-02, 1.122365627657638e-01, 2.105602946731218e-01, -6.210435957963487e+00, -2.649471650935785e+03, -4.367848438493759e+05, 1.380746113142922e+05, 2.578585853627247e+06]))
    err = ns.abs(tgt-ref_tgt)/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    tol = ns.full_like(tgt, ns.asarray([5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 1.000000000000000e+30]))
    assert bool(ns.all(err < tol))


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.283155799165736e-13, -1.518030519218183e-13, -1.897292024883780e-13, -2.424168656815140e-13, -1.780417731555928e-13, -8.385778546083737e-13, -1.099687981492962e-12, 1.319560583971381e-11, 4.585354701500452e-10, 8.718162104647183e-09, 4.325091279820916e-07, -6.159453151628233e-04, -9.372654862630347e-03, -2.410158115631115e-02, 3.202066654996720e-01, 1.995749824510661e+02, 2.953907192491763e+05, 1.072766981053940e+09, -4.600982050329904e+10, -6.593259128892694e+14]))
    err = ns.abs(tgt-ref_tgt)/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    tol = ns.full_like(tgt, ns.asarray([5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 1.000000000000000e+30]))
    assert bool(ns.all(err < tol))

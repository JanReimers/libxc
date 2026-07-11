
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hse12s_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12s", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.583963259259240e+00, -2.536174665286409e+00, -2.469273645736987e+00, -2.376727427959997e+00, -2.250865619695293e+00, -2.084168456646961e+00, -1.870739170715335e+00, -1.610807502780586e+00, -1.313066947780572e+00, -9.937559692829074e-01, -6.842115343295483e-01, -4.747272574377192e-01, -4.238334334141331e-01, -3.573888356395997e-01, -2.701179659380651e-01, -1.834112594729298e-01, -1.079972345978795e-01, -4.195468231424480e-02, -8.772254451229746e-03, -9.701659369936830e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hse12s_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12s", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.261068181232744e+00, -3.193305633451714e+00, -3.098270756671475e+00, -2.966607049583469e+00, -2.788149315742027e+00, -2.544257587414741e+00, -2.234339750367887e+00, -1.860306082682526e+00, -1.459109670262300e+00, -1.064549509911963e+00, -7.123987926750029e-01, -5.902045586297316e-01, -5.407769433588780e-01, -4.392213601286928e-01, -3.194922770545838e-01, -1.906063059968880e-01, -1.212069823325471e-01, -5.516913135177259e-02, -1.169490134491019e-02, -1.293552738693371e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse12s_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12s", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.574990616803542e-06, -1.727490176061027e-06, -1.970381318425947e-06, -2.372268770427875e-06, -3.060361203952662e-06, -4.520755106067737e-06, -7.542275942259168e-06, -1.479503463376090e-05, -3.352027998112054e-05, -9.581506737524231e-05, -4.767797765456115e-04, -1.217836533829023e-03, 1.250618993211775e-03, -4.630123184220411e-03, -1.914605125213174e-02, -2.121747719459921e-01, -1.081574098758012e+00, -9.266012284342388e-01, 6.036659646671323e-03, 1.504922962779995e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse12s_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12s", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.796460375599435e-03, -8.173871540524456e-03, -8.733545464343514e-03, -9.539098788470205e-03, -1.041459971270021e-02, -1.363313739769335e-02, -1.763985184741138e-02, -2.334656414164918e-02, -2.708953483672313e-02, -7.163192832165706e-02, -2.465555164378111e-01, -3.763311355385000e-01, -4.083935774699594e-01, -7.720507985579131e-01, -1.394901350415775e+00, -3.867900517506036e+00, 1.515087440056387e+00, -3.542345992101176e+02, -1.363879094359091e+04, -1.116817373189101e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse12s_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12s", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.190225200767266e-08, 2.500754444611773e-08, 3.004408874058952e-08, 3.811379352663331e-08, 4.647755658089377e-08, 1.024087768736399e-07, 2.035295042627547e-07, 4.165421473724675e-07, 8.700561933734826e-08, 7.094967466435151e-06, 3.167820467572045e-04, 9.312901207492581e-03, 1.788357377280312e-02, 8.695228934940180e-02, 2.205757609718945e-01, 3.932177046856111e-02, -2.291844063620119e+03, -4.338128896521943e+05, 1.380746114014518e+05, 2.578583509802063e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse12s_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12s", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.208515662695095e-13, -1.436823793006219e-13, -1.815314630323461e-13, -2.395062495368148e-13, -2.296285168595637e-13, -8.642400925759505e-13, -1.567536581239326e-12, 6.188777751814919e-12, 3.086258106297041e-10, 5.478768618766859e-09, 1.598813600602392e-07, -5.985523076676980e-04, -8.698403060772899e-03, -2.438668944929318e-02, 6.679637371838942e-02, 1.257590438313676e+02, 2.631418427625211e+05, 1.066113350669471e+09, -4.600982050235026e+10, -6.593270109313759e+14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

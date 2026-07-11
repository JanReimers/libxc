
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_r2scanl_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scanl", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.650590933772960e-02, -2.645852264957942e-02, -2.638826513599935e-02, -2.628271294704135e-02, -2.612112131063542e-02, -2.586710763481014e-02, -2.547522241524567e-02, -2.534633586806884e-02, -2.461602869329753e-02, -2.445244911198803e-02, -3.130973093232871e-02, -5.335124041501975e-02, -3.000047340087752e-02, -2.592822178142856e-02, -2.286899921986321e-02, -1.835178638987488e-02, -1.024088844335266e-02, -3.522302166908508e-03, -5.788825791291905e-04, -2.119507601688909e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_r2scanl_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scanl", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.895413328703132e-02, -2.898406867373028e-02, -2.902840247071146e-02, -2.909477551723172e-02, -2.919545262469928e-02, -2.935010716007084e-02, -3.221117332941889e-02, -4.889545350060811e-02, -5.673898376816000e-02, -7.705091184662131e-02, -6.202671158824737e-02, -8.482020991433427e-02, -7.275647643360232e-02, -6.509226859377282e-02, -6.711450255237725e-02, -5.901680976833097e-02, -2.052976575019648e-02, -6.607650769481222e-03, -1.107318222796601e-03, -3.407948941720230e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scanl_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scanl", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.371955355447531e-08, 2.611696784400145e-08, 2.998213781022564e-08, 3.652836645840420e-08, 4.841930190184457e-08, 7.226012328933704e-08, 1.816917728250275e-07, 1.217957970907440e-06, 4.735591905263956e-06, 3.401021332086303e-05, 8.959798931782000e-05, 3.116027492878766e-03, 7.663724815914541e-03, 1.350846607764935e-02, 6.305438980358351e-02, 4.362221762129020e-01, 8.777186541953474e-01, 5.603415748049627e+00, 9.953878018186752e+01, -8.768765532170422e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scanl_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scanl", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vlapl")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, -4.825408234442671e-06, -4.704567053817045e-05, -9.238276975337107e-05, -2.519013921885937e-04, -2.854555067800021e-05, -3.376416338173134e-04, -3.496027075886970e-03, -3.425196239006114e-03, -5.264618312843615e-03, -6.400007720965932e-03, -5.416654480821189e-04, -3.432866507162297e-06, 2.660927721964723e-06, 6.855129384355782e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scanl_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.513226545790459e-05, 1.648709703386404e-05, 1.862743596073615e-05, 2.214141532716412e-05, 2.821908087450318e-05, 3.945716610343245e-05, -3.429046174895712e-03, -8.202151970307487e-03, -1.743947675222868e-02, -4.765643585091596e-02, -3.760535358816045e-02, -6.681738513905271e-02, -2.643382617900040e-01, -6.507868848029322e-01, -1.768951478996981e+00, 1.914316081569796e+01, -7.096757590396311e+00, -1.793346386066314e+02, -3.536659163207162e+03, -1.469626132125854e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scanl_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.751571527253736e-10, -2.031722513468026e-10, -2.512012925914097e-10, -3.399606642152386e-10, -5.222494862107885e-10, -9.553931378300355e-10, 7.095898516271914e-08, 4.174985920498108e-07, 2.714324293164210e-06, 3.443994482614041e-05, 1.406337630552896e-04, 1.102537459506869e-03, 4.116619709980794e-02, 2.219611738558509e-01, 2.830012467869480e+00, -2.746380678281534e+02, -1.215162507671725e+03, 3.181436191550672e+05, 6.646958614860988e+08, 1.645764199628800e+13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scanl_N_restr_1_v2rholapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rholapl")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rholapl"])
    tgt = out["v2rholapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, -6.489511101611826e-06, -2.140362538113149e-05, -6.598537387059429e-05, -2.972227418625831e-04, -1.240202334925647e-04, 1.193753030180079e-03, -2.333992933677607e-02, -6.861294914985558e-02, -2.876398819379415e-01, 4.780929274792729e+00, 3.149781033188066e+00, 4.340925161096492e-01, 2.163232834879636e+01, 5.927855227408931e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scanl_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.696071018165146e-16, -6.065521016810460e-16, -8.755956693541038e-16, -1.481607401061937e-15, -3.143008256067166e-15, -9.179977867408419e-15, -1.614051148747927e-12, -2.441287167090151e-11, -4.853102425745859e-10, -2.879947426394402e-08, -1.393954992526036e-06, -1.025508145765582e-03, -1.380960073556359e-02, -1.148186809913734e-01, -6.103500704524839e+00, 3.665314237883190e+03, 4.205818778644221e+05, -1.194779301179688e+09, -2.874910729891675e+14, -2.595883505200948e+22]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scanl_N_restr_1_v2sigmalapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigmalapl")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigmalapl"])
    tgt = out["v2sigmalapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 1.377249650549071e-10, 1.144718258526906e-09, 1.065483053485405e-08, 2.150584902817932e-07, 2.183920757258903e-06, 1.240521021844918e-04, 5.552252231369121e-03, 2.779756750609252e-02, 4.738585081349619e-01, -7.073799148338115e+01, -8.886535224861117e+02, -6.379810340652605e+03, -1.435965886910850e+07, 1.979321534152300e+13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scanl_N_restr_1_v2lapl2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2lapl2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2lapl2"])
    tgt = out["v2lapl2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, -1.207158139605905e-08, -5.458917391731146e-08, -2.378669451952200e-07, -1.630676874876908e-06, -5.108736161392829e-06, -7.352414748170717e-05, -2.226311569390923e-03, -6.867816384481411e-03, -3.717210078033117e-02, 1.320086052588927e+00, 1.434150952131874e+00, 3.440981940351473e-01, 3.805960894878528e+00, -1.526047963469583e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.600323726419984e+00, -2.551651545996639e+00, -2.483483065350430e+00, -2.389121987834059e+00, -2.260688479257130e+00, -2.090058641996498e+00, -1.871076038378688e+00, -1.603505118937300e+00, -1.298171057611939e+00, -9.785193781328576e-01, -6.652095809573095e-01, -4.407703804425776e-01, -3.826267765906657e-01, -3.132208634620526e-01, -2.284922403915395e-01, -1.478033968454474e-01, -8.380178799501135e-02, -2.177907630331166e-02, -4.419120449108822e-04, -1.470917532844176e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.275182352082389e+00, -3.207475849554889e+00, -3.112566150261170e+00, -2.981020143571523e+00, -2.801633525128789e+00, -2.562641394423032e+00, -2.254710987930507e+00, -1.876735849926389e+00, -1.445583696933062e+00, -1.011198862950806e+00, -6.694185248730675e-01, -5.503435149596894e-01, -4.953534116114330e-01, -3.900129140511990e-01, -2.621095780619717e-01, -1.488859392247052e-01, -8.378642820076142e-02, -5.670207298035309e-02, -1.632713115019809e-03, -5.463299386069894e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.379405456346049e-06, -1.512317475311014e-06, -1.723371756262754e-06, -2.072938581018129e-06, -2.687367794403817e-06, -3.860891552543541e-06, -6.374940357999371e-06, -1.267009781178344e-05, -3.204094069268028e-05, -1.094295310828529e-04, -5.405833111131621e-04, -1.733311478488777e-03, 1.592536511097521e-03, -1.645935397131228e-03, -2.388730127433401e-02, -2.140733405209365e-01, -1.696679571244781e+00, 6.342886782976403e+01, 2.907163741911763e+02, 8.077498604918705e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vtau")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.212282073809704e-03, -1.193879987402959e-03, -1.167587764549651e-03, -1.130100786370784e-03, -1.076801465368221e-03, -1.001371110858053e-03, -8.957084035889735e-04, -7.514884474761297e-04, -5.670819389633522e-04, -3.667093138650233e-04, -2.392896474372745e-04, -3.792567337109324e-04, -3.116279924917579e-03, -9.069428552140617e-03, -7.607986839807015e-03, -3.996328657563520e-03, -1.338184407363439e-03, -2.179104887217504e-04, -1.169362396199222e-05, -1.639250050361013e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.361914310085088e-03, -7.695416186369944e-03, -8.201261823124145e-03, -8.986395606939299e-03, -1.024571687389568e-02, -1.236175092138990e-02, -1.615484977876228e-02, -2.356224284144678e-02, -3.949875298081695e-02, -7.599595359133719e-02, -1.758065603946581e-01, -3.462450982869207e-01, -4.250212341157347e-01, -7.707572178830003e-01, -1.826992819792690e+00, -5.141498759660562e+00, 4.099810608782367e+01, -1.105108891053930e+03, -1.531440821863605e+04, -3.818803050094167e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.834435671902457e-08, 2.077978144232729e-08, 2.484444074938851e-08, 3.207940239399310e-08, 4.619355503657142e-08, 7.753904278713635e-08, 1.609762315422396e-07, 4.451097787344771e-07, 1.767445397946899e-06, 1.041024537388752e-05, 1.472932637233560e-04, 6.827990150213467e-03, 2.771530113431663e-02, 1.111393380485010e-01, 8.880820687740048e-01, 1.279181618913436e+01, -4.216413583432843e+03, 1.270599784412676e+06, 3.725432741235527e+09, 7.645389799939754e+12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_v2rhotau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhotau")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhotau"])
    tgt = out["v2rhotau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.083777918948012e-06, -7.518214679726394e-06, -8.184180415644824e-06, -9.232227692889036e-06, -1.094206817765136e-05, -1.386954538192680e-05, -1.920474588389911e-05, -2.970842813374439e-05, -5.239509300724296e-05, -1.073675378593709e-04, -2.674615987251517e-04, -5.907755294574615e-04, -4.757605187253820e-03, -4.338019459660549e-02, -1.646790717508913e-01, -6.518148184081483e-01, -3.006369529518322e+00, -1.748812828687979e+01, -1.086054516865910e+02, -1.131666376155759e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.207032145430092e-14, -6.037204243129027e-14, -7.428454495677509e-14, -9.879552822022042e-14, -1.437209929578345e-13, -2.191378576442987e-13, -1.811051548552209e-13, 3.329931215923733e-12, 1.056269671835651e-10, 5.756278117343835e-09, 7.853775578850677e-07, -2.273000268946072e-04, -8.287376933713383e-03, -2.563487581864503e-02, -2.804746050823117e-01, 6.192601117854090e+01, 4.351500164558488e+05, -8.886215516459757e+09, -1.393593514303702e+15, -2.264979183833963e+21]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_v2sigmatau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigmatau")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigmatau"])
    tgt = out["v2sigmatau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.195801757431015e-10, -1.321663755215495e-10, -1.525507689573962e-10, -1.872928619950415e-10, -2.509485319067624e-10, -3.801134854139625e-10, -6.825316793634449e-10, -1.547251503435864e-09, -4.820644557003537e-09, -2.384433120639925e-08, -3.541907137248057e-07, -8.718779995627505e-05, -6.006949481289276e-03, -2.722259861867296e-02, -1.382869256950811e-01, -1.538953189046757e+00, -4.691442157935079e+01, -1.406704655084367e+03, -1.748679421088268e+05, -1.366831165591208e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_v2tau2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2tau2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2tau2"])
    tgt = out["v2tau2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.507643719897511e-07, 5.775776095695648e-07, 6.182455440861935e-07, 6.812795692211950e-07, 7.819215737231707e-07, 9.491108554322604e-07, 1.241495834828726e-06, 1.786651428694647e-06, 2.887141788975661e-06, 5.430008120666943e-06, 1.560821128467996e-05, 1.778302061044851e-04, 1.006116285130082e-02, 8.272610242354723e-02, 2.348568853762032e-01, 7.809648652625076e-01, 3.500963708325946e+00, 1.967724709848474e+01, 1.312020080542851e+02, 1.453120585148711e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_pwb6k_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.411153809582365e+00, -2.366795633464966e+00, -2.304669014502550e+00, -2.218669600814596e+00, -2.101609048939846e+00, -1.946056426055977e+00, -1.746300744705841e+00, -1.501772122996168e+00, -1.221184154075652e+00, -9.231798083203248e-01, -6.269919154661864e-01, -4.292954622078125e-01, -3.526261532337862e-01, -2.900661822970579e-01, -2.132889939858091e-01, -1.364305051534012e-01, -6.744528732690931e-02, -6.717336410139426e-03, -5.269228592663580e-05, -5.814457769478383e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_pwb6k_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.968246682836902e+00, -2.906952535191250e+00, -2.821073245737224e+00, -2.702131793728099e+00, -2.540122434878492e+00, -2.324688988783842e+00, -2.047998280896433e+00, -1.710256520480835e+00, -1.328542938031950e+00, -9.475032140437173e-01, -6.389196393694331e-01, -5.322123461094337e-01, -4.362953735119730e-01, -3.500452490810677e-01, -2.403142429286184e-01, -1.423043924922547e-01, -1.008862510615321e-01, -2.613837342123205e-02, -2.214914394872735e-04, -2.403128269605116e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pwb6k_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.351182017195116e-06, -2.528740878226862e-06, -2.806934581178489e-06, -3.259191643001293e-06, -4.034054472809293e-06, -5.463938532484454e-06, -8.391494941624546e-06, -1.530637947026573e-05, -3.506883108842587e-05, -1.073071464914474e-04, -4.805716886709651e-04, 2.978860988112779e-03, 1.917190675732075e-03, -6.276417129714718e-03, -3.103489568115024e-02, -1.907221321363559e-01, 7.841210589766170e-01, 3.878206072589151e+01, 4.126515670784574e+01, 3.453283951417128e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pwb6k_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vtau")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.226964846428949e-04, -3.269644978775101e-04, -3.328324728582952e-04, -3.406548761455244e-04, -3.504667839384236e-04, -3.611770546861240e-04, -3.686168506755100e-04, -3.620383930809723e-04, -3.238687518667765e-04, -2.584769166846161e-04, -3.457006863974457e-04, -5.545669347757469e-03, -1.172997277117937e-02, -7.987630758632536e-03, -4.559640792162645e-03, -1.684230932077707e-03, -2.900115080352166e-04, -1.806507346166227e-05, -2.740557952246206e-07, -5.358950255987503e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pwb6k_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.446184286747325e-03, -6.730181321609191e-03, -7.159767722435054e-03, -7.823738862160021e-03, -8.881599031910846e-03, -1.063933780081389e-02, -1.372849436039800e-02, -1.954155259915102e-02, -3.117525390096189e-02, -5.421917825749285e-02, -1.257462975134303e-01, -1.632622827309899e-01, -2.653667644910659e-01, -5.864238283274829e-01, -1.440730070038413e+00, -2.434713947943500e+00, 9.608759858667446e+01, -2.032010184872271e+03, -2.498194393786691e+03, -1.953404684443047e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pwb6k_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.184103978601256e-08, 1.343649228775771e-08, 1.610299727613291e-08, 2.085673961871132e-08, 3.014074093053068e-08, 5.072888997298701e-08, 1.049515383698226e-07, 2.823515222545727e-07, 1.003279894351340e-06, 3.678686268979471e-06, 7.427513436129127e-05, 6.294625584165303e-03, -4.983622467617313e-03, 7.946972041194506e-02, 6.810287401079077e-01, -1.948097793236979e+00, -8.652159340232391e+03, 3.978308556821755e+06, 6.113113976797162e+08, 3.706155747435596e+11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pwb6k_N_restr_1_v2rhotau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhotau")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhotau"])
    tgt = out["v2rhotau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.702451081967324e-06, -1.917432128873101e-06, -2.267147936699156e-06, -2.864919129949027e-06, -3.956987774920586e-06, -6.131303972700466e-06, -1.093419621603301e-05, -2.277853835331582e-05, -5.485236218151005e-05, -1.531019823515951e-04, -8.071282833994262e-04, -1.444041703066780e-02, -1.880419130020444e-02, -7.249538032668937e-02, -2.191386188457481e-01, -6.094457248393541e-01, -1.393120502352481e+00, -2.738300100761165e+00, -4.737322434115494e+00, -6.905872203941172e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pwb6k_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.281476519898382e-14, 5.281245292589530e-14, 7.141905966327503e-14, 1.102422521646383e-13, 2.058995476475882e-13, 5.064478960404950e-13, 1.856371323404164e-12, 1.208873978762771e-11, 1.745127360180860e-10, 6.908904239564616e-09, 6.093407463321244e-07, -2.653458475788082e-03, -1.445201944282628e-02, -4.078805071659574e-02, -4.932531769041306e-01, 9.135141000025740e+01, 5.023043257857212e+05, -1.260621081567476e+10, -2.193191022455436e+14, -1.039068619147846e+20]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pwb6k_N_restr_1_v2sigmatau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigmatau")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigmatau"])
    tgt = out["v2sigmatau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.955151410087001e-11, 3.485642987353769e-11, 4.411613060383709e-11, 6.166232000650906e-11, 9.896269759274774e-11, 1.918805685837032e-10, 4.783107084265740e-10, 1.641283166047351e-09, 8.309332546089803e-09, 7.153084495782182e-08, 2.466355112658178e-06, 1.550006186030584e-03, 1.271935020624496e-02, 3.436709691235662e-02, 2.400700364572574e-01, 3.654683760218472e+00, 1.039795344862706e+02, 6.725436422670360e+03, 1.393126890649944e+06, 1.565227337740128e+09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pwb6k_N_restr_1_v2tau2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2tau2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2tau2"])
    tgt = out["v2tau2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_mpwlyp1w_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mpwlyp1w", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.392682256047596e+00, -4.310739548615050e+00, -4.195991856736959e+00, -4.037190759224482e+00, -3.821119619394624e+00, -3.534188322942205e+00, -3.166148702771450e+00, -2.716608797944262e+00, -2.202979709847508e+00, -1.661001999880470e+00, -1.121235428865835e+00, -7.127952077946613e-01, -6.088722210772350e-01, -5.125152814462638e-01, -3.762885528921943e-01, -2.374004606794974e-01, -1.278399321470524e-01, -3.990696834143208e-02, -1.890640968546151e-03, -1.452522035513980e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_mpwlyp1w_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mpwlyp1w", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.452943168801800e+00, -5.339282426412193e+00, -5.179999008473843e+00, -4.959325792008364e+00, -4.658609509776963e+00, -4.258452511055544e+00, -3.743988282689457e+00, -3.115152732235851e+00, -2.403796517523245e+00, -1.696702497961158e+00, -1.127977588181771e+00, -8.595889187585463e-01, -7.676119525914087e-01, -6.106633364163010e-01, -4.184101508683116e-01, -2.551791180206120e-01, -1.560949614752642e-01, -9.717606558454950e-02, -4.110435266307752e-03, -1.966991718320448e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_mpwlyp1w_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mpwlyp1w", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.117657659606834e-06, -4.437638561076010e-06, -4.940122459850173e-06, -5.759639283402243e-06, -7.170039550833730e-06, -9.788706242939918e-06, -1.519431645315813e-05, -2.809956649758997e-05, -6.548651400832478e-05, -2.043339902033822e-04, -9.615043324435030e-04, -6.544985115152525e-03, -1.314947402500449e-02, -2.450400991045395e-02, -7.495222591410285e-02, -3.120668127769524e-01, -1.660827598543722e-01, 1.036423610517213e+02, 4.391821660301158e+02, 8.228940294918655e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_mpwlyp1w_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mpwlyp1w", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.191908391600333e-02, -1.244757100990698e-02, -1.324731238415747e-02, -1.448411707319611e-02, -1.645625622193953e-02, -1.973696821189362e-02, -2.551203696228830e-02, -3.639915094267082e-02, -5.812137692356063e-02, -9.886352821279257e-02, -1.848270829745348e-01, -5.275369596410696e-01, -6.706183992062649e-01, -1.068691377467207e+00, -1.924611906347615e+00, 1.676577955818477e-01, 1.197282035131381e+02, -1.594771300679682e+03, -2.538270497997058e+04, -2.032607793674748e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_mpwlyp1w_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mpwlyp1w", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.036396668561432e-08, 2.307073348809934e-08, 2.757919593163895e-08, 3.557481980559071e-08, 5.106366669317982e-08, 8.497314092234031e-08, 1.724597047107305e-07, 4.488689019963814e-07, 1.481804171298689e-06, 2.943346568982656e-06, -8.958518321672344e-05, 7.018868841238788e-03, 2.889900947189685e-02, 6.242141946381854e-02, -2.854679935210680e-02, -3.985163341509783e+01, -1.264068037821261e+04, 1.428443674335471e+06, 5.638192439165332e+09, 7.779354208946602e+12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_mpwlyp1w_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mpwlyp1w", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.094270031061935e-13, 1.365010544413680e-13, 1.874559879280595e-13, 2.953377659184173e-13, 5.658339428902429e-13, 1.430280619828198e-12, 5.338676080060547e-12, 3.427807017589010e-11, 4.631172096372910e-10, 1.703808450745203e-08, 2.288109968382190e-06, 5.415275898234384e-04, 4.774511426654748e-03, 3.205231284990161e-02, 1.381985388712310e+00, 4.084927728373826e+02, 1.009574318394800e+06, -1.213821293914189e+10, -2.093303047379988e+15, -2.245699838751424e+21]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

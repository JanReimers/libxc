
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_opwlyp_d_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_opwlyp_d", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.380079755911196e+00, -4.298108298339378e+00, -4.183318385362897e+00, -4.024456014715326e+00, -3.808298347835675e+00, -3.521251387553090e+00, -3.153075278097917e+00, -2.703434596085948e+00, -2.189969458966902e+00, -1.649062004866602e+00, -1.111419745190730e+00, -7.093034931415795e-01, -6.068001215708596e-01, -5.092498219244419e-01, -3.714233506216860e-01, -2.303108309889877e-01, -1.255973300786198e-01, -9.263741744775460e-02, -5.935791554725692e-02, -4.067691698746698e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_opwlyp_d_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_opwlyp_d", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.453538157572104e+00, -5.339974618245711e+00, -5.180792526767815e+00, -4.960200615209239e+00, -4.659501625874987e+00, -4.259221951038509e+00, -3.744338948452580e+00, -3.114412633484422e+00, -2.400479586426643e+00, -1.688632956062158e+00, -1.121477758951335e+00, -8.605056217627711e-01, -7.675306523476881e-01, -6.117767739767778e-01, -4.201166870177285e-01, -2.558958733569258e-01, -1.340227465685586e-01, -4.381350980487342e-02, -1.713657257492246e-02, -6.771436459676127e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_opwlyp_d_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_opwlyp_d", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.938309895444636e-06, -4.244950138380906e-06, -4.726996281820492e-06, -5.514255774930820e-06, -6.871471371537777e-06, -9.396943862944287e-06, -1.462632435877896e-05, -2.717206505075135e-05, -6.381952120931364e-05, -2.017076671675577e-04, -9.485815872972664e-04, -6.130327382347368e-03, -1.226327613596765e-02, -2.267879342235835e-02, -6.816601432828562e-02, -2.637313622631086e-01, -1.269794492731758e+00, -1.697813953205937e+02, -1.688098880384900e+04, -1.003562813847816e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_opwlyp_d_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_opwlyp_d", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.186410005963678e-02, -1.239869168319840e-02, -1.320690896794056e-02, -1.445547241220768e-02, -1.644488042629294e-02, -1.975685289316933e-02, -2.561160733569675e-02, -3.676836005541832e-02, -5.963733188395712e-02, -1.063183113294618e-01, -2.078401117488742e-01, -5.237527599137853e-01, -6.585687218776154e-01, -1.058036086028623e+00, -1.908943085772213e+00, -4.281436530957077e-01, 3.263972802149920e+01, 6.056436047612785e+01, 1.722986116921922e+04, 1.028650949784312e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_opwlyp_d_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_opwlyp_d", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.973014584533508e-08, 2.246205775194547e-08, 2.701417823163604e-08, 3.509287311990652e-08, 5.077401602708766e-08, 8.530526797462827e-08, 1.756939712705282e-07, 4.709818370638868e-07, 1.688420627143593e-06, 6.265487337746247e-06, -2.022380951591674e-05, 6.721949049622702e-03, 2.452345724147572e-02, 5.831165526562901e-02, -4.453761403113554e-02, -3.687823916232450e+01, -6.674384454434544e+03, -1.044419107313786e+06, -1.012725036524800e+10, -3.410977156090548e+15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_opwlyp_d_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_opwlyp_d", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.016562866670632e-13, 1.257189416055753e-13, 1.710457873249164e-13, 2.672081816140795e-13, 5.090960052258653e-13, 1.284863899816518e-12, 4.802421005632450e-12, 3.091172118959476e-11, 4.185784123692648e-10, 1.536972859930661e-08, 2.055255226683767e-06, 4.865918957883770e-04, 5.237801581192181e-03, 2.885066916691515e-02, 1.249050619611454e+00, 3.588589969882447e+02, 7.466019169024453e+05, 1.998819833929884e+10, 2.421334464173018e+16, 8.049158798250441e+24]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

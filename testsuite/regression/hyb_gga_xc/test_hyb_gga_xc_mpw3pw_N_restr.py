
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_mpw3pw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw3pw", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.530452242642216e+00, -3.463977197268512e+00, -3.370861444286745e+00, -3.241940076221392e+00, -3.066410154304382e+00, -2.833092911513278e+00, -2.533417135266469e+00, -2.166766183876819e+00, -1.747535712587528e+00, -1.308339614298694e+00, -8.831639847235770e-01, -5.844018717122942e-01, -5.096222365710239e-01, -4.229899774754137e-01, -3.068135598827696e-01, -1.955825073073490e-01, -1.112517739951130e-01, -3.166813707819596e-02, -2.374321435887043e-03, -2.979935261627787e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_mpw3pw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw3pw", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.449379512414397e+00, -4.357753193148441e+00, -4.229309847785272e+00, -4.051280351229997e+00, -3.808497840756979e+00, -3.485040562340931e+00, -3.068293218682240e+00, -2.556758999253276e+00, -1.972715327128135e+00, -1.380150922320130e+00, -9.056384865271067e-01, -7.325864391167661e-01, -6.567406116794321e-01, -5.277094886790880e-01, -3.587919329959670e-01, -1.972768593422415e-01, -1.072028191371576e-01, -7.329200230333194e-02, -4.187457257192583e-03, -3.895947323393191e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpw3pw_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw3pw", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.510322787840645e-06, -2.711408023391498e-06, -3.027916028497796e-06, -3.545846865432827e-06, -4.441535694767151e-06, -6.116336017145189e-06, -9.610182079086461e-06, -1.809033662378890e-05, -4.337484584712733e-05, -1.426017869835531e-04, -7.031726858577304e-04, -2.665925827935496e-03, -3.264263011567536e-03, -9.300582963646461e-03, -4.043203797221047e-02, -3.214613846803943e-01, -2.692450326353569e+00, 7.134129353484255e+01, 3.162161213724157e+02, 5.924838233580311e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpw3pw_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw3pw", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.638836667716878e-03, -1.007175187981650e-02, -1.072790655421451e-02, -1.174519555862239e-02, -1.337399740813391e-02, -1.610312360887339e-02, -2.097383659694713e-02, -3.043660877379427e-02, -5.086681312798331e-02, -9.984943731110427e-02, -2.386342013523190e-01, -4.480763541900725e-01, -5.320547459037833e-01, -9.373088261561012e-01, -2.444245104054317e+00, -8.203393999782598e+00, 5.845232360937361e+01, -1.149728919142525e+03, -1.913956625903779e+04, -3.238331391933722e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpw3pw_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw3pw", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.685858756741240e-08, 1.914124577529981e-08, 2.295794383188904e-08, 2.976765158571480e-08, 4.308960804751769e-08, 7.275844425878734e-08, 1.518619858548536e-07, 4.210543982748937e-07, 1.678278925392024e-06, 1.028608496073214e-05, 1.651283775712151e-04, 7.065645810563294e-03, 1.638490397010470e-02, 7.412973336002747e-02, 8.395524996225285e-01, 1.747708871657589e+01, -6.282542794727467e+03, 9.329905263171139e+05, 4.059612122366910e+09, 5.601137123141332e+12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpw3pw_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw3pw", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.132888326485576e-14, 1.643484227822339e-14, 2.691514635892121e-14, 5.162294862026844e-14, 1.220141449733416e-13, 3.818286141264086e-13, 1.749873652718693e-12, 1.349325760026508e-11, 2.108532802008416e-10, 8.526067409623483e-09, 1.072485679845156e-06, -1.715608633540002e-04, -2.928374380008154e-03, -9.599298129236010e-03, -1.286679280145058e-01, 9.301651869791732e+01, 6.717366813192464e+05, -8.762754254903645e+09, -1.507216011568350e+15, -1.616904418940975e+21]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

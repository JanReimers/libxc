
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hflyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hflyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.123759716085011e-02, -6.106943218190817e-02, -6.081943604492026e-02, -6.044227018373092e-02, -5.986087099053470e-02, -5.893593649785147e-02, -5.739479701126333e-02, -5.464958299167929e-02, -4.931574669191897e-02, -3.851942047736293e-02, -2.757576257670772e-02, -4.120734741489564e-02, -4.101764338883682e-02, -3.454254934263503e-02, -2.190251291391560e-02, -1.275465908408979e-03, 1.220269948652407e-02, -3.235727194607825e-03, -9.108326858672549e-04, -1.023961420889946e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hflyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hflyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.771727150669461e-02, -6.778345481435907e-02, -6.788577411908817e-02, -6.804878610813661e-02, -6.831954359079714e-02, -6.879558392420027e-02, -6.969836957749309e-02, -7.158237585696088e-02, -7.593437783597864e-02, -8.592098919032354e-02, -9.057159877107154e-02, -5.576530627018003e-02, -5.043208237525431e-02, -5.126692518551532e-02, -5.269384736361096e-02, -5.373170688312723e-02, -3.313754987452718e-02, -4.487673348321921e-03, -1.208820589539621e-03, -1.364571241821357e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hflyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hflyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.311008544917939e-08, 5.891723568868903e-08, 6.839131164754361e-08, 8.472509282516801e-08, 1.152129719486838e-07, 1.790072734826090e-07, 3.363244764573937e-07, 8.273517895363377e-07, 2.967358795860769e-06, 1.746450587813502e-05, 1.554118339258821e-04, 7.512977417932517e-04, 1.462985488379341e-03, 4.172921849223740e-03, 2.493026931282791e-02, 2.925511277679758e-01, 4.235069725348804e+00, 5.244898795282880e+00, 7.435325164346734e-10, 1.884753025935273e-139]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

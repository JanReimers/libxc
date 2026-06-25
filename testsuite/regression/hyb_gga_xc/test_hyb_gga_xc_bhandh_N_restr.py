
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_bhandh_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_bhandh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.142736347327530e+00, -2.100521901689361e+00, -2.041345853375715e+00, -1.959322782840064e+00, -1.847450560787851e+00, -1.698332280997159e+00, -1.505924729260900e+00, -1.268727505778402e+00, -9.943786858102114e-01, -7.055969495814167e-01, -4.600782924840159e-01, -3.559795883762895e-01, -3.156154443040093e-01, -2.552835393737627e-01, -1.718859337759053e-01, -8.496834745493104e-02, -2.450294348740147e-02, -1.498218129874554e-02, -3.342752711611777e-03, -3.712899071785077e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_bhandh_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_bhandh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.843048938395601e+00, -2.787053414157629e+00, -2.708587663893480e+00, -2.599889469649914e+00, -2.451772463320553e+00, -2.254657376589944e+00, -2.001071612577008e+00, -1.690352939572592e+00, -1.336018296660368e+00, -9.753576946623952e-01, -6.672416386474825e-01, -4.754616275520385e-01, -4.165624835954843e-01, -3.455882452270190e-01, -2.526717418462638e-01, -1.653222156118233e-01, -8.207840717309457e-02, -2.014961215383888e-02, -4.451380623865651e-03, -4.949821443014866e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_bhandh_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_bhandh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.311008544917939e-08, 5.891723568868903e-08, 6.839131164754361e-08, 8.472509282516801e-08, 1.152129719486838e-07, 1.790072734826090e-07, 3.363244764573937e-07, 8.273517895363377e-07, 2.967358795860769e-06, 1.746450587813502e-05, 1.554118339258821e-04, 7.512977417932517e-04, 1.462985488379341e-03, 4.172921849223740e-03, 2.493026931282791e-02, 2.925511277679758e-01, 4.235069725348804e+00, 5.244898795282880e+00, 7.435325164346734e-10, 1.884753025935273e-139]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

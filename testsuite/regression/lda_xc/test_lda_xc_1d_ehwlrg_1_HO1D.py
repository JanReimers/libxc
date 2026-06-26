
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_1d_ehwlrg_1_HO1D_2_zk():
    # Prepare the input
    inp = test_data["HO1D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_1d_ehwlrg_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.142922757200916e-01, -5.142891079471936e-01, -5.142807732178232e-01, -5.142588730161058e-01, -5.142014553666044e-01, -5.140514720012543e-01, -5.136621260009918e-01, -5.126622097306431e-01, -5.101425288381651e-01, -5.040084871560072e-01, -4.900032819509779e-01, -4.616509613768379e-01, -4.155610751035694e-01, -3.621843628642922e-01, -3.056894253252225e-01, -2.005309158977227e-01, -6.966562394873724e-02, -9.154250588085451e-03, -2.800320485809539e-04, -8.202342173301258e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_1d_ehwlrg_1_HO1D_2_vrho():
    # Prepare the input
    inp = test_data["HO1D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_1d_ehwlrg_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.135734163681252e+00, -1.135734163681252e+00, -1.135719936200841e+00, -1.135719936200841e+00, -1.135682502283087e+00, -1.135682502283087e+00, -1.135584141625249e+00, -1.135584141625249e+00, -1.135326261729357e+00, -1.135326261729357e+00, -1.134652646444413e+00, -1.134652646444413e+00, -1.132904023983131e+00, -1.132904023983131e+00, -1.128413453765659e+00, -1.128413453765659e+00, -1.117099284496232e+00, -1.117099284496232e+00, -1.089566499464808e+00, -1.089566499464808e+00, -1.026784659004087e+00, -1.026784659004087e+00, -9.003175711149045e-01, -9.003175711149045e-01, -6.995493973482102e-01, -6.995493973482102e-01, -4.976566284522549e-01, -4.976566284522549e-01, -4.025143937852138e-01, -4.025143937852138e-01, -3.003357790146537e-01, -3.003357790146537e-01, -1.125192636659944e-01, -1.125192636659944e-01, -1.498623496597581e-02, -1.498623496597581e-02, -4.586914066022566e-04, -4.586914066022566e-04, -1.343543647645473e-06, -1.343543647645473e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

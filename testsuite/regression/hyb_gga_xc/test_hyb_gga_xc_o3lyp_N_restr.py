
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_o3lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_o3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.943813865955673e+00, -3.866544471440025e+00, -3.758345057006166e+00, -3.608627272475072e+00, -3.405000921346022e+00, -3.134916445064561e+00, -2.789647712327028e+00, -2.372025709258426e+00, -1.908274450569080e+00, -1.449833270344865e+00, -9.927703441929170e-01, -6.356950122266577e-01, -5.552408593964600e-01, -4.550331028664584e-01, -3.296395167246917e-01, -2.216358240134073e-01, -1.283285426193517e-01, -5.483998069139813e-02, -1.195459329345412e-02, -1.338614085019742e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_o3lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_o3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.161271016454879e+00, -5.054342220417368e+00, -4.904152257656441e+00, -4.695331984819173e+00, -4.409104146692886e+00, -4.024423309587780e+00, -3.520994599697588e+00, -2.885315288282774e+00, -2.126831011787252e+00, -1.349932416299743e+00, -8.504819421091561e-01, -8.145534779946044e-01, -7.285341246089622e-01, -5.759085671376897e-01, -3.595029652704083e-01, -1.895946444768930e-01, -1.561396725395245e-01, -7.002127519815463e-02, -1.587500462659541e-02, -1.783451305286330e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_o3lyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_o3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.172542731530822e-07, -9.163552856742873e-07, -1.079562915789943e-06, -1.364518538594745e-06, -1.905066885408897e-06, -3.057380292040245e-06, -5.943706488463469e-06, -1.489884048325413e-05, -5.076851469044232e-05, -2.302590923383108e-04, -1.242121999546334e-03, -1.877001984549857e-03, -9.652059072302681e-04, -8.786901607742755e-03, -7.141354853171562e-02, -5.492214835073044e-01, -2.530043587229001e-01, -2.580805789809241e+00, -8.321705812266353e+00, -9.195549999596425e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

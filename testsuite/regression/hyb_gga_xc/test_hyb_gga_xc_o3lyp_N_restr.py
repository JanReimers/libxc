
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.943813865955673e+00, -3.866544471440025e+00, -3.758345057006167e+00, -3.608627272475072e+00, -3.405000921346022e+00, -3.134916445064561e+00, -2.789647712327029e+00, -2.372025709258427e+00, -1.908274450569081e+00, -1.449833270344865e+00, -9.927703441929170e-01, -6.356950122266577e-01, -5.552408593964598e-01, -4.550331028664584e-01, -3.296395167246918e-01, -2.216358240134074e-01, -1.283285426193518e-01, -5.483998069139811e-02, -1.195459329345412e-02, -1.338614085019741e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.161271016454879e+00, -5.054342220417369e+00, -4.904152257656441e+00, -4.695331984819172e+00, -4.409104146692886e+00, -4.024423309587780e+00, -3.520994599697588e+00, -2.885315288282774e+00, -2.126831011787252e+00, -1.349932416299743e+00, -8.504819421091561e-01, -8.145534779946044e-01, -7.285341246089622e-01, -5.759085671376897e-01, -3.595029652704083e-01, -1.895946444768932e-01, -1.561396725395246e-01, -7.002127519815458e-02, -1.587500462659541e-02, -1.783451305286329e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.172542731530826e-07, -9.163552856742877e-07, -1.079562915789942e-06, -1.364518538594744e-06, -1.905066885408897e-06, -3.057380292040245e-06, -5.943706488463475e-06, -1.489884048325413e-05, -5.076851469044231e-05, -2.302590923383107e-04, -1.242121999546334e-03, -1.877001984549855e-03, -9.652059072302690e-04, -8.786901607742752e-03, -7.141354853171555e-02, -5.492214835073048e-01, -2.530043587228983e-01, -2.580805789809252e+00, -8.321705812272548e+00, -9.195549999631121e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

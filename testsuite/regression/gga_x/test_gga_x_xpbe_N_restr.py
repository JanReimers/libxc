
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_xpbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_xpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.312015454166888e+00, -4.230464107295730e+00, -4.116311708514369e+00, -3.958435751981922e+00, -3.743843489289475e+00, -3.459361770581667e+00, -3.095549991716543e+00, -2.653579988208669e+00, -2.153411116728724e+00, -1.631190946803980e+00, -1.100778363396148e+00, -6.666482104172389e-01, -5.635599717270700e-01, -4.740465359164158e-01, -3.528970637812785e-01, -2.344579861796869e-01, -1.267333724602493e-01, -4.447299397957757e-02, -9.330244075169698e-03, -1.032296020510764e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_xpbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_xpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.367441974740252e+00, -5.252792259672241e+00, -5.092040144407274e+00, -4.869161983329816e+00, -4.565095567953261e+00, -4.159803194304007e+00, -3.637531307639200e+00, -2.997666339625756e+00, -2.275476462062780e+00, -1.574608357009586e+00, -1.025342546997471e+00, -7.962627206062636e-01, -7.141978518466529e-01, -5.521891035289466e-01, -3.564673745909212e-01, -2.116922105472346e-01, -1.391036467245183e-01, -5.768495099010706e-02, -1.242410367139453e-02, -1.376371613967420e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_xpbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_xpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.097842036398815e-06, -4.432684173983969e-06, -4.961221378332221e-06, -5.829688318931911e-06, -7.340580587318785e-06, -1.018987561031670e-05, -1.620250368836989e-05, -3.098267173860737e-05, -7.516673316134026e-05, -2.415698663772908e-04, -1.178208447184843e-03, -7.430641183073316e-03, -1.382596712240383e-02, -2.967478771399898e-02, -1.074762096564143e-01, -5.403959016319623e-01, -2.025148903789067e+00, -3.633294278337365e+00, -4.416654086999187e+00, -4.879928247578044e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

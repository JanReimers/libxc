
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pk09_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pk09", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.182035830641551e-01, -1.176271595402336e-01, -1.167982716320151e-01, -1.156068121685021e-01, -1.138955478986112e-01, -1.114415571855511e-01, -1.079331843597951e-01, -1.029472337068486e-01, -9.595045799404422e-02, -8.645739441021245e-02, -7.516351211263754e-02, -6.729900262145917e-02, -6.403318305448306e-02, -5.895630051832892e-02, -5.041665833178013e-02, -3.868765338176178e-02, -2.488409926380997e-02, -1.169886852697215e-02, -3.047731887555665e-03, -3.628108236834648e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pk09_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pk09", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.276154058235444e-01, -1.270462969724007e-01, -1.262266517961141e-01, -1.250458823857431e-01, -1.233447349024333e-01, -1.208948240089869e-01, -1.173719568685114e-01, -1.123271683458726e-01, -1.051803547580374e-01, -9.537946625200182e-02, -8.360492201010331e-02, -7.535603396127080e-02, -7.192124767945848e-02, -6.657048223021254e-02, -5.752886577223025e-02, -4.495735008237563e-02, -2.974578880639996e-02, -1.459834725746059e-02, -4.004894916039873e-03, -4.804283519389311e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

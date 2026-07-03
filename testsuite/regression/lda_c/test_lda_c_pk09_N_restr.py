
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.182035830640756e-01, -1.176271595400840e-01, -1.167982716318781e-01, -1.156068121688644e-01, -1.138955478988127e-01, -1.114415571857842e-01, -1.079331843599024e-01, -1.029472337068486e-01, -9.595045799399955e-02, -8.645739441020198e-02, -7.516351211264610e-02, -6.729900262145917e-02, -6.403318305447941e-02, -5.895630051832627e-02, -5.041665833178394e-02, -3.868765338176108e-02, -2.488409926381057e-02, -1.169886852697156e-02, -3.047731887555655e-03, -3.628108236834659e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.276154058233019e-01, -1.270462969723230e-01, -1.262266517956130e-01, -1.250458823864517e-01, -1.233447349028139e-01, -1.208948240095063e-01, -1.173719568687258e-01, -1.123271683458682e-01, -1.051803547579325e-01, -9.537946625198856e-02, -8.360492201012043e-02, -7.535603396127148e-02, -7.192124767944892e-02, -6.657048223020934e-02, -5.752886577223518e-02, -4.495735008237439e-02, -2.974578880640048e-02, -1.459834725745998e-02, -4.004894916039851e-03, -4.804283519389322e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

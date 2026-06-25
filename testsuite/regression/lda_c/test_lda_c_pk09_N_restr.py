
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.182035830641551e-01, -1.176271595399157e-01, -1.167982716321350e-01, -1.156068121688191e-01, -1.138955478988253e-01, -1.114415571857162e-01, -1.079331843599962e-01, -1.029472337067144e-01, -9.595045799405538e-02, -8.645739441019414e-02, -7.516351211261686e-02, -6.729900262145917e-02, -6.403318305448452e-02, -5.895630051832190e-02, -5.041665833178050e-02, -3.868765338176203e-02, -2.488409926381005e-02, -1.169886852697165e-02, -3.047731887555668e-03, -3.628108236834656e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.276154058233218e-01, -1.270462969720602e-01, -1.262266517964571e-01, -1.250458823863451e-01, -1.233447349028168e-01, -1.208948240093571e-01, -1.173719568688629e-01, -1.123271683457007e-01, -1.051803547580441e-01, -9.537946625196711e-02, -8.360492201007456e-02, -7.535603396127216e-02, -7.192124767945809e-02, -6.657048223020223e-02, -5.752886577222886e-02, -4.495735008237636e-02, -2.974578880639990e-02, -1.459834725746015e-02, -4.004894916039886e-03, -4.804283519389324e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_karasiev_mod_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_karasiev_mod", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.172577953967919e-01, -1.166571809298499e-01, -1.157953753363382e-01, -1.145602582378887e-01, -1.127932672234286e-01, -1.102721405035789e-01, -1.066897347348172e-01, -1.016325309435168e-01, -9.457968606419120e-02, -8.505278258781739e-02, -7.375601979759416e-02, -6.593131731660472e-02, -6.270017449460273e-02, -5.770648501960479e-02, -4.940494099414992e-02, -3.819864799537560e-02, -2.504546137797497e-02, -1.203255469441073e-02, -3.257073241724116e-03, -3.921241233419428e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_karasiev_mod_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_karasiev_mod", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.270735634184868e-01, -1.264627560124453e-01, -1.255860096727416e-01, -1.243288170649736e-01, -1.225288413622821e-01, -1.199576580065459e-01, -1.162976647436681e-01, -1.111168370500519e-01, -1.038606398018933e-01, -9.399312133852725e-02, -8.217940639342766e-02, -7.391840919824536e-02, -7.048817821882954e-02, -6.516565471380267e-02, -5.626390979887438e-02, -4.414858552888126e-02, -2.973598910684414e-02, -1.495327429744674e-02, -4.246258952004995e-03, -5.213398199921112e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

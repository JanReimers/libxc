
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_karasiev_mod_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_karasiev_mod", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.172577953912236e-01, -1.166571809046274e-01, -1.157953752192037e-01, -1.145602576739348e-01, -1.127932643623668e-01, -1.102721248396403e-01, -1.066896388700420e-01, -1.016318401840208e-01, -9.457338061412854e-02, -8.497411523430627e-02, -7.259612187091043e-02, -5.985148201730001e-02, -5.614769659967090e-02, -5.207827517637590e-02, -4.402640525468907e-02, -3.288030379076740e-02, -2.029957768710801e-02, -9.027512452897162e-03, -2.292800481965254e-03, -2.646898731265244e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_karasiev_mod_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_karasiev_mod", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.270726485008233e-01, -1.270744783463187e-01, -1.264608139772218e-01, -1.264646980937100e-01, -1.255818407250761e-01, -1.255901788340980e-01, -1.243197205992142e-01, -1.243379145586877e-01, -1.225085189833726e-01, -1.225491689497583e-01, -1.199106708106583e-01, -1.200046736669666e-01, -1.161834576500621e-01, -1.164120455792333e-01, -1.108183277770833e-01, -1.114165933099761e-01, -1.029958206719811e-01, -1.047367758164258e-01, -9.115319947370294e-02, -9.697314022237336e-02, -7.273924216144276e-02, -9.369508916740435e-02, -5.574511919774339e-02, -1.040120872364499e-01, -5.231073241462814e-02, -1.017163784415820e-01, -4.892016042711260e-02, -9.244317315157355e-02, -4.175176168316112e-02, -8.141060310891704e-02, -3.179730898455879e-02, -6.744463320629723e-02, -2.060025016718489e-02, -4.964498031880394e-02, -1.005113018790826e-02, -2.841050732035019e-02, -2.832270818475888e-03, -1.001885229972417e-02, -3.452710877388375e-04, -1.829562603217645e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

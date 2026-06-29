
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_epc17_2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc17_2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.494556065163245e-04, -9.033117773414490e-04, -9.867462157745264e-04, -1.120273233420338e-03, -1.344196580217742e-03, -1.745873931919705e-03, -2.539989620840567e-03, -4.347725238217549e-03, -9.399577904333165e-03, -2.801132356534987e-02, -8.580488090004788e-02, -6.913133907782035e-02, -4.813454436790064e-02, -2.461904202073546e-02, -7.355970121017606e-03, -1.245719643676187e-03, -1.045256835198436e-04, -3.424005526569837e-06, -3.038469570899765e-08, -4.107231271872077e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_epc17_2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc17_2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.387810338914663e-06, 3.825600118140997e-06, 4.554950210571614e-06, 5.850526775935975e-06, 8.373485023405007e-06, 1.397583072138670e-05, 2.895785063056211e-05, 8.073285740801354e-05, 3.249935879176373e-04, 1.263817716466872e-03, -5.081522200669619e-02, -1.221321505274898e-01, -9.481521014740224e-02, -5.043851624617848e-02, -1.492381564519629e-02, -2.498649551351780e-03, -2.091036683792027e-04, -6.848067322465348e-06, -6.076939584949454e-08, -8.214462544553883e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_chachiyo_mod_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_chachiyo_mod", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.171614826588828e-01, -1.165590907597755e-01, -1.156946809256508e-01, -1.144557184039359e-01, -1.126829871650517e-01, -1.101531621830447e-01, -1.065573061999240e-01, -1.014787569874482e-01, -9.439105197805880e-02, -8.480657943193809e-02, -7.342497404436539e-02, -6.553188046496185e-02, -6.227080188248438e-02, -5.722984854292860e-02, -4.885115540329744e-02, -3.756153483219662e-02, -2.439394599445647e-02, -1.155365228292872e-02, -3.084414101271124e-03, -3.692802720374511e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_chachiyo_mod_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_chachiyo_mod", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.270060501091262e-01, -1.263939339170480e-01, -1.255152658153990e-01, -1.242552264633739e-01, -1.224509811486468e-01, -1.198732818374460e-01, -1.162031029585521e-01, -1.110058346689766e-01, -1.037220498597038e-01, -9.380691907767107e-02, -8.191813242604289e-02, -7.359198864178891e-02, -7.013179445740149e-02, -6.475992676293194e-02, -5.577094902751559e-02, -4.354360856231530e-02, -2.906344735586543e-02, -1.440363171466904e-02, -4.026773893827895e-03, -4.910657757280199e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

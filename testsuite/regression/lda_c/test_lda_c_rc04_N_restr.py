
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_rc04_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rc04", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.832031774353966e-02, -7.821649642485054e-02, -7.806407471935227e-02, -7.783834006362243e-02, -7.749987991928416e-02, -7.698354490824436e-02, -7.617676051290403e-02, -7.487488711733724e-02, -7.268912666767985e-02, -6.890320688515807e-02, -6.285866147452490e-02, -5.748725836323969e-02, -5.496079554082450e-02, -5.069838638412739e-02, -4.271956512160969e-02, -3.074402803517278e-02, -1.695617717324754e-02, -6.283132033162620e-03, -1.382081985366809e-03, -1.550618828518949e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_rc04_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rc04", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.000114936175862e-02, -7.992746094695959e-02, -7.981912590878680e-02, -7.965835056801826e-02, -7.941654346235315e-02, -7.904593060642406e-02, -7.846265420889442e-02, -7.751064806911843e-02, -7.588220795734525e-02, -7.297208168196702e-02, -6.808963840871057e-02, -6.350640076936512e-02, -6.127090812207262e-02, -5.738358037018382e-02, -4.971552642265215e-02, -3.724843640648274e-02, -2.147312895105106e-02, -8.222110866240535e-03, -1.835268234218999e-03, -2.066547095828678e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

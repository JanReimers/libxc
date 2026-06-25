
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_ml2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ml2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.208372193684367e-02, -4.203949793882279e-02, -4.197454334124842e-02, -4.187828274827659e-02, -4.173380708955185e-02, -4.151305959787898e-02, -4.116728241418134e-02, -4.060705314331265e-02, -3.965997023638848e-02, -3.799946944519906e-02, -3.529227808217820e-02, -3.282410886442815e-02, -3.164133985816081e-02, -2.961200006815798e-02, -2.568843792737507e-02, -1.944076593573726e-02, -1.154550239352943e-02, -4.651663442032632e-03, -1.090129441580824e-03, -1.257146950548544e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_ml2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ml2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.279956652478062e-02, -4.276843441694686e-02, -4.272265743204740e-02, -4.265470414836534e-02, -4.255245750590172e-02, -4.239562920724450e-02, -4.214848796572665e-02, -4.174416927557587e-02, -4.104959593000458e-02, -3.979817329238811e-02, -3.766641401208988e-02, -3.562484339121387e-02, -3.461365317080951e-02, -3.282951248366947e-02, -2.920561646275216e-02, -2.296918529527808e-02, -1.429015279851195e-02, -5.995665276605019e-03, -1.438715812126221e-03, -1.673360025835254e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

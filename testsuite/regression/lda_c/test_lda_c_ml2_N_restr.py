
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.208372193684460e-02, -4.203949793882410e-02, -4.197454334124962e-02, -4.187828274827553e-02, -4.173380708955126e-02, -4.151305959787959e-02, -4.116728241418061e-02, -4.060705314331216e-02, -3.965997023638865e-02, -3.799946944519909e-02, -3.529227808217811e-02, -3.282410886442819e-02, -3.164133985816081e-02, -2.961200006815800e-02, -2.568843792737507e-02, -1.944076593573726e-02, -1.154550239352943e-02, -4.651663442032633e-03, -1.090129441580824e-03, -1.257146950548544e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.279956652478183e-02, -4.276843441694737e-02, -4.272265743204980e-02, -4.265470414836322e-02, -4.255245750589950e-02, -4.239562920724604e-02, -4.214848796572539e-02, -4.174416927557468e-02, -4.104959593000438e-02, -3.979817329238818e-02, -3.766641401208970e-02, -3.562484339121394e-02, -3.461365317080951e-02, -3.282951248366951e-02, -2.920561646275216e-02, -2.296918529527807e-02, -1.429015279851195e-02, -5.995665276605019e-03, -1.438715812126221e-03, -1.673360025835256e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

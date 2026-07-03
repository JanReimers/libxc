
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.208372193684522e-02, -4.203949793882323e-02, -4.197454334124869e-02, -4.187828274827694e-02, -4.173380708955146e-02, -4.151305959787929e-02, -4.116728241418030e-02, -4.060705314331265e-02, -3.965997023638860e-02, -3.799946944519922e-02, -3.529227808217820e-02, -3.282410886442817e-02, -3.164133985816080e-02, -2.961200006815800e-02, -2.568843792737509e-02, -1.944076593573727e-02, -1.154550239352943e-02, -4.651663442032633e-03, -1.090129441580824e-03, -1.257146950548544e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.279956652478384e-02, -4.276843441694578e-02, -4.272265743204793e-02, -4.265470414836605e-02, -4.255245750590051e-02, -4.239562920724522e-02, -4.214848796572498e-02, -4.174416927557571e-02, -4.104959593000439e-02, -3.979817329238838e-02, -3.766641401208984e-02, -3.562484339121391e-02, -3.461365317080949e-02, -3.282951248366951e-02, -2.920561646275219e-02, -2.296918529527808e-02, -1.429015279851195e-02, -5.995665276605019e-03, -1.438715812126221e-03, -1.673360025835255e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_ow_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ow", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.953309848625984e-02, -4.947362795185674e-02, -4.938629300705523e-02, -4.925689596699898e-02, -4.906275927336759e-02, -4.876631466995573e-02, -4.830243876598306e-02, -4.755217476153912e-02, -4.628772907703787e-02, -4.408318618013919e-02, -4.052440618638613e-02, -3.731994149729161e-02, -3.579849454830004e-02, -3.321032222030038e-02, -2.829044488769623e-02, -2.070949268564572e-02, -1.166003417089184e-02, -4.393697185648950e-03, -9.741724131084071e-04, -1.095168172810312e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_ow_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ow", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.049579262268412e-02, -5.045381152314270e-02, -5.039207928837584e-02, -5.030043796674794e-02, -5.016254881875871e-02, -4.995107199030131e-02, -4.961791841331618e-02, -4.907330953913734e-02, -4.813931771038980e-02, -4.646245290563036e-02, -4.362552322469222e-02, -4.093369871780030e-02, -3.961008264282421e-02, -3.729104114813069e-02, -3.264867130815912e-02, -2.489476662714224e-02, -1.468513810322737e-02, -5.735927204698095e-03, -1.292882533761390e-03, -1.459464158597059e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

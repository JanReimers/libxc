
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_bj89_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_bj89", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.650362578590777e-02, -8.207885380002303e-02, -5.366063673868689e-02, -4.452911478176897e-05, -1.137696902985844e-08, -4.428705545179375e-03, -6.406983832872131e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_bj89_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_bj89", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.026767094617485e-02, -8.980022834103828e-02, -8.686621418913877e-02, -8.644722709944487e-02, -6.174173448469759e-02, -6.187868575744877e-02, -9.816070275688903e-06, -1.338486607992463e-01, -3.150037391442393e-09, -6.677807115236764e-02, -5.742677077855394e-03, -5.936660796489066e-03, -4.435821907121463e-05, -1.996637762913651e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

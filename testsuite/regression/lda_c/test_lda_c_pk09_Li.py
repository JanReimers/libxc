
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pk09_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pk09", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.360567008133622e-02, -8.375599716066597e-02, -4.965273754785004e-02, -1.911972812357765e-02, -1.114256555017301e-02, -6.567230452404714e-03, -1.413018225407501e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pk09_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pk09", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.028511398856351e-01, -1.026884235811932e-01, -9.264200854923450e-02, -9.250347248814381e-02, -5.669544321199733e-02, -5.673772580439601e-02, -2.195319727393598e-02, -8.986603629110059e-01, -1.322369947742824e-02, -1.028780914900492e+02, -8.389862670082160e-03, -8.471798406257376e-03, -1.879828401537485e-04, -1.697830182028565e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

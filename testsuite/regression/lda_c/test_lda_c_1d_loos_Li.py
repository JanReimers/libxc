
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_1d_loos_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_1d_loos", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.080161370991610e-03, 2.196044186516239e-03, -8.768350985425596e-03, -1.303043757173542e-03, -9.581193808335868e-05, -1.233726426216601e-06, -6.970276850572367e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_1d_loos_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_1d_loos", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.294943928288537e-03, 8.294943928288537e-03, 7.333225953050777e-03, 7.333225953050777e-03, -1.354195610730684e-02, -1.354195610730684e-02, -2.457491039708604e-03, -2.457491039708604e-03, -1.890647605563540e-04, -1.890647605563540e-04, -2.463880623797963e-06, -2.463880623797963e-06, -1.394050600540391e-11, -1.394050600540391e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

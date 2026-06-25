
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_am05_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_am05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.111299241191249e-01, -1.103875114671114e-01, -1.093209925290866e-01, -1.077904235713317e-01, -1.055982071240688e-01, -1.024708197001509e-01, -9.804672238127138e-02, -9.190132902622646e-02, -8.369293664722360e-02, -7.357751688165955e-02, -6.337814851872106e-02, -6.175843711006935e-02, -6.102592018907703e-02, -5.340694859346833e-02, -4.341708046907469e-02, -3.206015332238741e-02, -2.023230346038011e-02, -9.515111413944882e-03, -2.719840336988115e-03, -3.689428814827618e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_am05_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_am05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.330228109687072e-01, -1.323765552518913e-01, -1.314338325778876e-01, -1.300499117057849e-01, -1.279999380777016e-01, -1.249264381062061e-01, -1.202554954225164e-01, -1.131135007097600e-01, -1.025108061868525e-01, -8.863426949909232e-02, -7.601639920093915e-02, -7.754323296820612e-02, -7.457938887235806e-02, -6.779886702934315e-02, -5.464643675761940e-02, -3.908467588259829e-02, -2.448262530625250e-02, -1.182642510286753e-02, -3.494706548774394e-03, -4.853196460466840e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_am05_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_am05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.375486072651296e-07, 1.479041000924132e-07, 1.639753487049067e-07, 1.896976900894828e-07, 2.326144876938397e-07, 3.081944765519450e-07, 4.503556608045501e-07, 7.378568500109616e-07, 1.366363898428582e-06, 3.024554838794236e-06, 1.472896059042116e-05, 6.719877006461381e-04, 2.233549131834819e-03, 2.775035223914642e-03, 4.797850071340093e-03, 9.813370143699263e-03, 1.951289666784417e-02, 3.566581704897942e-02, 5.693582383969442e-02, 7.699082547333091e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

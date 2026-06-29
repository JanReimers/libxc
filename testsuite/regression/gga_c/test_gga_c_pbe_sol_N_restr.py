
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pbe_sol_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_sol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.322811301408216e-02, -7.220826673111244e-02, -7.074400996883315e-02, -6.864323080537940e-02, -6.563258175481124e-02, -6.132667047606911e-02, -5.519716149245649e-02, -4.659143648053887e-02, -3.506532936640382e-02, -2.215485002894391e-02, -1.701696452487528e-02, -4.862441244648723e-02, -5.563245388189322e-02, -4.185783660102418e-02, -2.494540909422763e-02, -8.311697051258740e-03, -7.134357746398541e-04, -8.575296253398798e-06, -8.747478279919063e-09, -2.807984422238674e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pbe_sol_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_sol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.376590571560002e-01, -1.368151164276635e-01, -1.355914525112830e-01, -1.338101177087716e-01, -1.312004466736860e-01, -1.273370093168577e-01, -1.215143214226305e-01, -1.124693103042406e-01, -9.785324850164534e-02, -7.538213443783659e-02, -6.268673934633173e-02, -8.871229695848085e-02, -8.061079838981895e-02, -7.916215319836004e-02, -6.630347186361589e-02, -3.419912611553741e-02, -4.089718355347560e-03, -5.457487489138446e-05, -5.714689459138479e-08, -1.857544440868824e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pbe_sol_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_sol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.727654515795141e-07, 7.191482749733584e-07, 7.913238982046248e-07, 9.074973382140913e-07, 1.103662614781730e-06, 1.457942349871168e-06, 2.160132370770127e-06, 3.736627279343839e-06, 7.880298687604029e-06, 2.141211669042137e-05, 1.216656579566311e-04, 2.943357132565548e-03, 7.250189187935951e-03, 1.264217598270967e-02, 3.760738519773288e-02, 1.370475946150113e-01, 2.267775783881165e-01, 1.014791853087794e-01, 1.269158971332153e-02, 3.166392995297843e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

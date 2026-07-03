
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_zvpbesol_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_zvpbesol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.322811301408218e-02, -7.220826673111244e-02, -7.074400996883315e-02, -6.864323080537942e-02, -6.563258175481124e-02, -6.132667047606911e-02, -5.519716149245649e-02, -4.659143648053887e-02, -3.506532936640382e-02, -2.215485002894389e-02, -1.701696452487528e-02, -4.862441244648723e-02, -5.563245388189322e-02, -4.185783660102418e-02, -2.494540909422763e-02, -8.311697051258744e-03, -7.134357746398541e-04, -8.575296253398798e-06, -8.747478280352744e-09, -2.807984964339760e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_zvpbesol_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_zvpbesol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.376590571560003e-01, -1.368151164276635e-01, -1.355914525112831e-01, -1.338101177087717e-01, -1.312004466736860e-01, -1.273370093168577e-01, -1.215143214226306e-01, -1.124693103042406e-01, -9.785324850164537e-02, -7.538213443783658e-02, -6.268673934633170e-02, -8.871229695848086e-02, -8.061079838981895e-02, -7.916215319836004e-02, -6.630347186361590e-02, -3.419912611553741e-02, -4.089718355347547e-03, -5.457487489139361e-05, -5.714689459714368e-08, -1.857544495078932e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_zvpbesol_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_zvpbesol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.727654515795143e-07, 7.191482749733586e-07, 7.913238982046251e-07, 9.074973382140916e-07, 1.103662614781731e-06, 1.457942349871169e-06, 2.160132370770127e-06, 3.736627279343840e-06, 7.880298687604031e-06, 2.141211669042138e-05, 1.216656579566311e-04, 2.943357132565548e-03, 7.250189187935952e-03, 1.264217598270968e-02, 3.760738519773289e-02, 1.370475946150113e-01, 2.267775783881141e-01, 1.014791853087795e-01, 1.269158971526751e-02, 3.166393941607558e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

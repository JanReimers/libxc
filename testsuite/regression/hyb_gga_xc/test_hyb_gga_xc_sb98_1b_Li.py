
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_sb98_1b_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1b", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.472945836902575e+00, -1.047686336688387e+00, -3.543538207535774e-01, -1.395549300773573e-01, -7.113018932445393e-02, -1.989169289673585e-02, -4.320063631582261e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_sb98_1b_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1b", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.923634002111092e+00, -1.925205134473625e+00, -1.332301543467265e+00, -1.333277991209741e+00, -2.686891906640452e-01, -2.690397858845304e-01, -1.852633809927155e-01, 2.996023278588690e-01, -5.716136060525868e-02, 2.026886895265698e-01, -2.689736140513681e-02, -2.630340928360721e-02, -7.420858095676514e-04, -1.074727862843096e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_sb98_1b_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1b", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.304083168452648e-05, 0.000000000000000e+00, -3.280682652669166e-05, -2.400074180539984e-04, 0.000000000000000e+00, -2.390138003525005e-04, -9.677907585947956e-02, 0.000000000000000e+00, -9.660348113925808e-02, 6.991279352662865e-01, 0.000000000000000e+00, 4.893928150803855e+01, -7.866999926104984e+01, 0.000000000000000e+00, 5.891707916481216e+03, -5.260501572485897e-01, 0.000000000000000e+00, -4.145241063121557e-01, -4.202937706109592e+00, 0.000000000000000e+00, 8.135495208258989e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hse12_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.306804608029685e+00, -9.426125221523640e-01, -3.065115938918725e-01, -1.402122919114513e-01, -7.117039828559790e-02, -2.038481954257870e-02, -3.838582393557378e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hse12_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.666127692464191e+00, -1.667492787289011e+00, -1.146418797909628e+00, -1.147265652254987e+00, -3.074410876074045e-01, -3.076452422289537e-01, -1.805739274199217e-01, -1.234768406892389e-01, -7.271107717765452e-02, 3.419889416491020e-01, -2.711948512169205e-02, -2.692972959424270e-02, -5.541548605357997e-04, -3.939540241869668e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse12_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.355008146191403e-04, 9.190971700708737e-05, -1.348258150488756e-04, -6.292071728770249e-04, 2.980993506782571e-04, -6.266685933473756e-04, -4.896604421827547e-02, 6.249948659585068e-03, -4.880203902752021e-02, 4.616581315616637e-01, 6.762268918356342e+00, 3.381134459178171e+00, -4.011461260555161e+01, 2.258698854598491e+01, 1.129349427299245e+01, 1.678587300288571e-04, 3.357174600577143e-04, 1.678587300288571e-04, 1.606482458164484e-06, 3.212964916328967e-06, 1.606482458164484e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_scan_rvv10_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_scan_rvv10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.565506030176055e-02, -2.438854625799005e-02, -1.481541165534286e-02, -2.012273169483131e-04, -3.855018850494607e-08, -1.067648954226573e-03, -5.788917075476791e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_scan_rvv10_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_scan_rvv10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.481283186180275e-02, -3.474003143061156e-02, -3.782393253332390e-02, -3.775854944483057e-02, -4.863339842092514e-02, -4.865336083502250e-02, -1.592931098268109e-03, -1.591262284201089e-01, -1.347771748322778e-02, -9.398266853483454e-02, -2.008555855529216e-03, -2.023114096014518e-03, -1.075222067322010e-05, -1.347139221366840e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_scan_rvv10_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_scan_rvv10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.683820280357966e-05, 3.367640560715932e-05, 1.683820280357966e-05, 7.435796006136706e-05, 1.487159201227341e-04, 7.435796006136706e-05, 1.798254952914114e-02, 3.596509905828228e-02, 1.798254952914114e-02, 2.110748210649237e+00, 4.221496421298474e+00, 2.110748210649237e+00, 7.864623676175752e+01, 1.572924735235150e+02, 7.864623676175752e+01, 2.991368446931749e+00, 5.982736893863499e+00, 2.991368446931749e+00, 6.472757637041947e+03, 1.294551527408389e+04, 6.472757637041947e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_scan_rvv10_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_scan_rvv10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.563675097218774e-03, -1.563675097218773e-03, -2.253199918151447e-03, -2.253199918151446e-03, -7.581468418189856e-03, -7.581468418189851e-03, -8.022330382421826e-02, -8.022330382420052e-02, -1.880805053924898e-01, -1.880805052405383e-01, -3.154606704576700e-11, -3.154606704576701e-11, -2.986261399710740e-23, -2.986261399710741e-23]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

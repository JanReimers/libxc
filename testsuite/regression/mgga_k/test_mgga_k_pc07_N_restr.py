
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_k_pc07_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_pc07", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.439417039708808e+01, 2.434649506414811e+01, 2.427631182275995e+01, 2.417288481194229e+01, 2.402098710015142e+01, 2.379995872331041e+01, 2.348128802890687e+01, 2.332673617626929e+01, 2.369123605989601e+01, 2.446200338677696e+01, 1.871193441738691e+01, 5.559453817429051e+00, 1.045960033637716e+00, 1.052063908923756e+00, 1.016883571820025e+00, 8.970208854678647e-01, 8.578415563797449e-01, 1.017798843234477e+00, 6.413280811032536e-01, 5.746458457989375e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_k_pc07_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_pc07", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.439417039708806e+01, -2.434649506414810e+01, -2.427631182275994e+01, -2.417288481194229e+01, -2.402098710015141e+01, -2.379995872331041e+01, -2.347478813263945e+01, 2.876428622631941e-01, 4.591881791045030e+01, 1.320512902231927e+01, 5.482237429211040e+00, 3.302922016636751e+00, 2.880308540940996e+00, 2.181631539412401e+00, 6.990902122381526e-01, 1.666240360583653e-01, 2.385326782323716e-02, -3.245044213394668e-01, -6.844386700375633e-01, -5.750585646090250e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_pc07_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_pc07", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331101e-04, 7.420521594677623e-04, 8.102765668477130e-04, 9.193529745549600e-04, 1.101974829551973e-03, 1.428641662845022e-03, 2.070925950599066e-03, 2.359863198650593e-03, -2.861376431352832e-03, 2.531998953233373e-03, 5.878881329130159e-03, 1.545546722416485e-02, -7.980550189794343e-03, -1.261000709343956e-01, 2.223035256660071e-01, 1.044813763353095e+00, -5.852766046029841e+00, 1.583765050244369e+03, 5.425228237134399e+05, 3.246219120251700e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_pc07_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_pc07", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 1.212025752782691e-05, 6.149930939822685e-02, 2.589554937737762e-01, 1.653702401622493e-01, 1.753212497643366e-01, 1.746004963625264e-01, 1.918492431634598e-01, 2.274022433385271e-01, 1.652989257727297e-01, 1.710954036467568e-01, 2.082183078157360e-01, 1.846238220407086e-01, -3.406747049988997e-02, -3.626413088232755e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

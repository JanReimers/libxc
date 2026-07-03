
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.439417039708808e+01, 2.434649506414810e+01, 2.427631182275994e+01, 2.417288481194229e+01, 2.402098710015141e+01, 2.379995872331040e+01, 2.348128802890686e+01, 2.332673617626928e+01, 2.369123605989599e+01, 2.446200338677695e+01, 1.871193441738691e+01, 5.559453817429049e+00, 1.045960033637716e+00, 1.052063908923755e+00, 1.016883571820025e+00, 8.970208854678645e-01, 8.578415563797447e-01, 1.017798843234478e+00, 6.413280811032529e-01, 5.746458457989374e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.439417039708806e+01, -2.434649506414811e+01, -2.427631182275995e+01, -2.417288481194227e+01, -2.402098710015141e+01, -2.379995872331040e+01, -2.347478813263948e+01, 2.876428622633647e-01, 4.591881791044999e+01, 1.320512902231925e+01, 5.482237429211036e+00, 3.302922016636753e+00, 2.880308540940995e+00, 2.181631539412396e+00, 6.990902122381523e-01, 1.666240360583654e-01, 2.385326782323693e-02, -3.245044213394699e-01, -6.844386700375646e-01, -5.750585646090238e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331099e-04, 7.420521594677617e-04, 8.102765668477124e-04, 9.193529745549595e-04, 1.101974829551973e-03, 1.428641662845022e-03, 2.070925950599064e-03, 2.359863198650584e-03, -2.861376431352782e-03, 2.531998953233396e-03, 5.878881329130149e-03, 1.545546722416485e-02, -7.980550189794067e-03, -1.261000709343942e-01, 2.223035256660071e-01, 1.044813763353095e+00, -5.852766046029808e+00, 1.583765050244398e+03, 5.425228237134391e+05, 3.246219120251701e+08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 1.212025752782740e-05, 6.149930939822725e-02, 2.589554937737749e-01, 1.653702401622491e-01, 1.753212497643366e-01, 1.746004963625264e-01, 1.918492431634596e-01, 2.274022433385267e-01, 1.652989257727297e-01, 1.710954036467567e-01, 2.082183078157359e-01, 1.846238220407071e-01, -3.406747049988954e-02, -3.626413088235739e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

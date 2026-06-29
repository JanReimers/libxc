
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_k_pc07_opt_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_pc07_opt", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.439417039708808e+01, 2.434649506414810e+01, 2.427631182275994e+01, 2.417288481194229e+01, 2.402098710015141e+01, 2.379995872331040e+01, 2.353160285967419e+01, 2.415235413980818e+01, 2.382425680591718e+01, 2.252768928253614e+01, 1.871193441738691e+01, 5.559453817429049e+00, 7.144848482368523e-01, 8.402064085207857e-01, 9.249791927845479e-01, 8.825980315096379e-01, 8.578415563797447e-01, 1.017798843234478e+00, 6.413280811032529e-01, 5.746458457989374e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_k_pc07_opt_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_pc07_opt", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.439417039708806e+01, -2.434649506414811e+01, -2.427631182275995e+01, -2.417288481194227e+01, -2.402098710015141e+01, -2.379995872331040e+01, -1.751500547691436e+01, 1.126615970411708e+01, 1.304809957149152e+01, 1.326644540988541e+01, 5.482237429211036e+00, 3.302922016636753e+00, 2.200000634192313e+00, 1.387745171608760e+00, 7.274684171121820e-01, 3.186005078832929e-01, 2.385326782323693e-02, -3.245044213394699e-01, -6.844386700375646e-01, -5.750585646090238e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_pc07_opt_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_pc07_opt", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331099e-04, 7.420521594677617e-04, 8.102765668477124e-04, 9.193529745549595e-04, 1.101974829551973e-03, 1.428641662845022e-03, 1.948447104139273e-03, 1.871594838952649e-03, 2.348962182899595e-03, 9.103057305218612e-05, 5.878881329130149e-03, 1.545546722416485e-02, 1.241867146178820e-02, 3.040745523899341e-02, -8.081268358727164e-02, -1.475854097279014e+00, -5.852766046029808e+00, 1.583765050244398e+03, 5.425228237134391e+05, 3.246219120251701e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_pc07_opt_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_pc07_opt", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 1.104859245710198e-02, 8.743824928618738e-02, 1.282003282767261e-01, 1.869872847886958e-01, 1.753212497643366e-01, 1.746004963625264e-01, 1.793052449069466e-01, 1.773689508120141e-01, 1.957871920894305e-01, 2.155895272986493e-01, 2.082183078157359e-01, 1.846238220407071e-01, -3.406747049988954e-02, -3.626413088235739e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

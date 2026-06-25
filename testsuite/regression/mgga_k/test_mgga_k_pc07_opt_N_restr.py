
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.439417039708808e+01, 2.434649506414811e+01, 2.427631182275995e+01, 2.417288481194229e+01, 2.402098710015142e+01, 2.379995872331041e+01, 2.353160285967420e+01, 2.415235413980818e+01, 2.382425680591719e+01, 2.252768928253615e+01, 1.871193441738691e+01, 5.559453817429051e+00, 7.144848482368524e-01, 8.402064085207857e-01, 9.249791927845480e-01, 8.825980315096381e-01, 8.578415563797449e-01, 1.017798843234477e+00, 6.413280811032536e-01, 5.746458457989375e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.439417039708806e+01, -2.434649506414810e+01, -2.427631182275994e+01, -2.417288481194229e+01, -2.402098710015141e+01, -2.379995872331041e+01, -1.751500547691440e+01, 1.126615970411703e+01, 1.304809957149155e+01, 1.326644540988543e+01, 5.482237429211040e+00, 3.302922016636751e+00, 2.200000634192313e+00, 1.387745171608760e+00, 7.274684171121818e-01, 3.186005078832922e-01, 2.385326782323716e-02, -3.245044213394668e-01, -6.844386700375633e-01, -5.750585646090250e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331101e-04, 7.420521594677623e-04, 8.102765668477130e-04, 9.193529745549600e-04, 1.101974829551973e-03, 1.428641662845022e-03, 1.948447104139276e-03, 1.871594838952652e-03, 2.348962182899591e-03, 9.103057305216883e-05, 5.878881329130159e-03, 1.545546722416485e-02, 1.241867146178820e-02, 3.040745523899335e-02, -8.081268358727103e-02, -1.475854097279016e+00, -5.852766046029841e+00, 1.583765050244369e+03, 5.425228237134399e+05, 3.246219120251700e+08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 1.104859245710189e-02, 8.743824928618726e-02, 1.282003282767263e-01, 1.869872847886958e-01, 1.753212497643366e-01, 1.746004963625264e-01, 1.793052449069466e-01, 1.773689508120141e-01, 1.957871920894304e-01, 2.155895272986494e-01, 2.082183078157360e-01, 1.846238220407086e-01, -3.406747049988997e-02, -3.626413088232755e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

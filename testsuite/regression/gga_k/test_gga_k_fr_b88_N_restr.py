
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_fr_b88_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_fr_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.474603146785181e+01, 9.107646228496790e+01, 8.605766596907434e+01, 7.934280700249211e+01, 7.063673678497294e+01, 5.984328225112294e+01, 4.728406691938274e+01, 3.391453215705261e+01, 2.133369294900196e+01, 1.132013699403350e+01, 4.936508864392602e+00, 2.213900145201250e+00, 1.633335106193469e+00, 1.103098524242231e+00, 5.528640849596291e-01, 2.034661476001199e-01, 5.506754218176529e-02, 1.065491919381219e-02, 1.395549174167420e-03, 1.063735352447487e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_fr_b88_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_fr_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.495030799578901e+02, 1.434602857757723e+02, 1.352021836112309e+02, 1.241664242146574e+02, 1.098843066994290e+02, 9.222962758197734e+01, 7.178804152065750e+01, 5.022367706332351e+01, 3.030264754905269e+01, 1.510405082002603e+01, 6.374630967493632e+00, 3.396979870890021e+00, 2.610897394528954e+00, 1.665407201074340e+00, 7.625269327181093e-01, 2.438094886114349e-01, 5.484279859828494e-02, 8.532927789051485e-03, 8.584001609335954e-04, 5.300593480903967e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_fr_b88_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_fr_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.020520040296669e-05, 9.525181629850043e-05, 1.029762434018465e-04, 1.151182098496016e-04, 1.349356988792180e-04, 1.690326765059678e-04, 2.321461062024350e-04, 3.612011495134850e-04, 6.628564025606950e-04, 1.514193273512029e-03, 4.935061467198778e-03, 2.349950473881018e-02, 4.135955676930680e-02, 6.430737111452789e-02, 1.497377110585802e-01, 5.103144667410512e-01, 2.503893985000044e+00, 2.078805369556419e+01, 3.995562644675646e+02, 2.627782960349926e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

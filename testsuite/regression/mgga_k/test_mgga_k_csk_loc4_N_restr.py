
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_k_csk_loc4_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk_loc4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.440059877709610e+01, 2.437002268726018e+01, 2.435676579362631e+01, 2.442245215811320e+01, 2.469393102887533e+01, 2.528518631663346e+01, 2.596681211279405e+01, 2.594838078849889e+01, 2.468703811474181e+01, 2.287748794470213e+01, 1.959088078633832e+01, 6.235897847564835e+00, 7.840898077054369e-01, 8.821652585802415e-01, 9.499281869065063e-01, 8.863147970964315e-01, 8.458184902180140e-01, 8.262714045320071e-01, 8.157274784493713e-01, 8.127092903791461e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_k_csk_loc4_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk_loc4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.433936982864504e+01, -2.414391951225929e+01, -2.357375657366825e+01, -2.195086962683930e+01, -1.787576009806175e+01, -9.809868527786175e+00, 8.623801047043358e-01, 7.712691584174813e+00, 8.014730774435112e+00, 1.771076107225302e+01, 8.371748373761177e+00, 3.632592914019141e+00, 2.543985330135476e+00, 1.626064362299105e+00, 9.113145139178134e-01, 3.698760700783863e-01, 1.634593966177932e-01, 1.114856907344470e-01, 9.966725139959920e-02, 9.475084561030633e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_csk_loc4_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk_loc4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979507215137546e-04, 7.418521819248227e-04, 8.091846097143944e-04, 9.136980439876910e-04, 1.074899615592110e-03, 1.313165051787939e-03, 1.649778211926694e-03, 2.204098610257338e-03, 3.372054983038159e-03, -2.625493395614706e-03, -1.283787627445624e-02, -3.330196534929540e-02, -2.452643184342171e-02, -2.948478551756642e-02, -3.068477331553625e-01, -1.771713848387521e+00, -2.100199904314879e+01, -6.408240228827161e+02, -7.221231626582913e+04, -5.342160670691160e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_csk_loc4_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk_loc4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.429832931829809e-06, 5.022624385289219e-05, 2.511633207808621e-04, 1.146380783400145e-03, 4.579142182252059e-03, 1.506449664220918e-02, 3.791091665983386e-02, 6.959044795109585e-02, 1.021009535985611e-01, 2.094487551881686e-01, 2.171250000000000e-01, 2.171250000000000e-01, 2.014094572504836e-01, 1.957631753566080e-01, 2.170255722925144e-01, 2.171250000000000e-01, 2.171250000000000e-01, 2.171250000000000e-01, 2.171250000000000e-01, 2.171250000000000e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

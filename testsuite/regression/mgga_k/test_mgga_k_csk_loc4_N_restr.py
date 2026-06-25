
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.440059877709610e+01, 2.437002268726018e+01, 2.435676579362631e+01, 2.442245215811318e+01, 2.469393102887533e+01, 2.528518631663347e+01, 2.596681211279405e+01, 2.594838078849889e+01, 2.468703811474182e+01, 2.287748794470214e+01, 1.959088078633832e+01, 6.235897847564837e+00, 7.840898077054368e-01, 8.821652585802414e-01, 9.499281869065066e-01, 8.863147970964320e-01, 8.458184902180143e-01, 8.262714045320075e-01, 8.157274784493714e-01, 8.127092903791464e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.433936982864505e+01, -2.414391951225929e+01, -2.357375657366834e+01, -2.195086962683934e+01, -1.787576009806173e+01, -9.809868527786175e+00, 8.623801047043322e-01, 7.712691584174767e+00, 8.014730774435090e+00, 1.771076107225307e+01, 8.371748373761182e+00, 3.632592914019139e+00, 2.543985330135476e+00, 1.626064362299105e+00, 9.113145139178137e-01, 3.698760700783861e-01, 1.634593966177935e-01, 1.114856907344474e-01, 9.966725139959798e-02, 9.475084561030667e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979507215137548e-04, 7.418521819248230e-04, 8.091846097143952e-04, 9.136980439876912e-04, 1.074899615592109e-03, 1.313165051787939e-03, 1.649778211926697e-03, 2.204098610257341e-03, 3.372054983038163e-03, -2.625493395614735e-03, -1.283787627445624e-02, -3.330196534929541e-02, -2.452643184342166e-02, -2.948478551756614e-02, -3.068477331553625e-01, -1.771713848387523e+00, -2.100199904314878e+01, -6.408240228827170e+02, -7.221231626582914e+04, -5.342160670691162e+07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.429832931822575e-06, 5.022624385290723e-05, 2.511633207808488e-04, 1.146380783400144e-03, 4.579142182252044e-03, 1.506449664220919e-02, 3.791091665983388e-02, 6.959044795109572e-02, 1.021009535985610e-01, 2.094487551881688e-01, 2.171250000000000e-01, 2.171250000000000e-01, 2.014094572504835e-01, 1.957631753566079e-01, 2.170255722925145e-01, 2.171250000000000e-01, 2.171250000000000e-01, 2.171250000000001e-01, 2.171250000000000e-01, 2.171250000000000e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

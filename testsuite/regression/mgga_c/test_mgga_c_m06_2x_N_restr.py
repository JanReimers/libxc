
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m06_2x_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.969512468115360e-02, -9.788484082852138e-02, -9.526697532803267e-02, -9.147774780312377e-02, -8.599628749732226e-02, -7.811294665699690e-02, -6.702300180545814e-02, -5.250961612284855e-02, -3.737222324363675e-02, -2.796339610274078e-02, -2.400660926437917e-02, -6.698297785830386e-02, -4.762371662402639e-02, -3.563494809299289e-02, -2.096352518538156e-02, -2.815536873026268e-03, 2.494752600011544e-02, 2.359403793604721e-02, 7.015442980606672e-03, 8.928168641565204e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m06_2x_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.521315112334684e-01, -1.530657251352587e-01, -1.543374270093763e-01, -1.560000879443964e-01, -1.579943469448399e-01, -1.598793055686177e-01, -1.600520981048275e-01, -1.535815542678206e-01, -1.291877035804601e-01, -9.490829054723651e-02, -1.426725315711073e-01, -6.972735212550034e-02, -5.344725095804762e-02, -6.312480649255778e-02, -6.318080021291744e-02, -2.827806821289541e-02, -1.069421745896327e-02, 4.041539924787500e-03, 1.142995919356100e-03, 2.475617090446822e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_2x_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.229812220757217e-07, -2.811367824847859e-07, -2.084279145934974e-07, -7.385875681486118e-08, 1.957452871751287e-07, 7.912945536161149e-07, 2.267111862143012e-06, 6.355371428374441e-06, 1.779051827724789e-05, 4.284035189810980e-05, 3.642947462563187e-04, 4.468108838425222e-03, 6.148336176036134e-03, 1.133835382163820e-02, 6.474042966232157e-02, -7.158979452779410e-02, 1.443265386383661e+00, 1.315182376582635e+02, 5.762557994925191e+03, 6.655739281133841e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_2x_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.819145567511798e-03, 1.757419397522667e-03, 1.666293630474936e-03, 1.530012718418583e-03, 1.322168682977353e-03, 9.962054446405306e-04, 4.695215508039568e-04, -3.668503115556849e-04, -1.349012339982566e-03, -1.108176607489397e-03, -6.488980934163254e-04, -5.320452242306570e-03, -6.593266855725855e-03, -4.437417502935872e-03, -1.825636320732980e-02, 2.618666940673433e-02, 1.490843574548754e-02, -2.857114538185394e-02, -1.266663430139321e-02, -2.019923031780166e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

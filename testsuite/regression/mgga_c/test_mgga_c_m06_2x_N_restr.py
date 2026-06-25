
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.969512468115355e-02, -9.788484082852134e-02, -9.526697532803266e-02, -9.147774780312369e-02, -8.599628749732229e-02, -7.811294665699689e-02, -6.702300180545800e-02, -5.250961612284841e-02, -3.737222324363673e-02, -2.796339610274073e-02, -2.400660926437920e-02, -6.698297785830390e-02, -4.762371662402640e-02, -3.563494809299288e-02, -2.096352518538164e-02, -2.815536873026103e-03, 2.494752600011538e-02, 2.359403793604736e-02, 7.015442980606685e-03, 8.928168641565219e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.521315112334684e-01, -1.530657251352585e-01, -1.543374270093764e-01, -1.560000879443961e-01, -1.579943469448399e-01, -1.598793055686176e-01, -1.600520981048276e-01, -1.535815542678204e-01, -1.291877035804600e-01, -9.490829054723654e-02, -1.426725315711072e-01, -6.972735212550005e-02, -5.344725095804765e-02, -6.312480649255735e-02, -6.318080021291780e-02, -2.827806821289537e-02, -1.069421745896219e-02, 4.041539924786302e-03, 1.142995919355869e-03, 2.475617090390751e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.229812220757228e-07, -2.811367824847877e-07, -2.084279145934969e-07, -7.385875681485953e-08, 1.957452871751310e-07, 7.912945536161090e-07, 2.267111862143010e-06, 6.355371428374467e-06, 1.779051827724788e-05, 4.284035189811011e-05, 3.642947462563158e-04, 4.468108838425246e-03, 6.148336176036174e-03, 1.133835382163817e-02, 6.474042966232212e-02, -7.158979452778809e-02, 1.443265386383718e+00, 1.315182376582649e+02, 5.762557994925392e+03, 6.655739281133956e+05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.819145567511799e-03, 1.757419397522669e-03, 1.666293630474936e-03, 1.530012718418579e-03, 1.322168682977350e-03, 9.962054446405293e-04, 4.695215508039593e-04, -3.668503115556911e-04, -1.349012339982563e-03, -1.108176607489403e-03, -6.488980934163237e-04, -5.320452242306569e-03, -6.593266855725887e-03, -4.437417502935893e-03, -1.825636320732988e-02, 2.618666940673430e-02, 1.490843574548758e-02, -2.857114538185393e-02, -1.266663430139322e-02, -2.019923031780173e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

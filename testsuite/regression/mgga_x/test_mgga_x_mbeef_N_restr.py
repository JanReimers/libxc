
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mbeef_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbeef", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.632142405198314e+00, -4.543103696160677e+00, -4.418499141821973e+00, -4.246232694449089e+00, -4.012234134017408e+00, -3.702397758412944e+00, -3.307047234526745e+00, -2.828507149569394e+00, -2.285552780771242e+00, -1.640466152965298e+00, -1.002062751386928e+00, -6.176510931633149e-01, -5.798692012727821e-01, -4.969127367864250e-01, -3.516930890203565e-01, -2.063451031721440e-01, -8.845264992633667e-02, -2.803194108597538e-02, -5.585183688847530e-03, -6.160496605901230e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mbeef_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbeef", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.866627481508546e+00, -5.740560950073609e+00, -5.563618400752298e+00, -5.317912200367164e+00, -4.981916806641596e+00, -4.532486777784209e+00, -3.950338664144012e+00, -3.231171225312254e+00, -2.384254086455555e+00, -1.348815301038476e+00, -1.057769503588952e+00, -8.216693363825619e-01, -8.104764827155480e-01, -6.346958729905445e-01, -3.575181263223187e-01, -2.507634573597156e-01, -1.360078254722965e-01, -4.043610093631522e-02, -7.483105473035476e-03, -8.214518765577580e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbeef_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbeef", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.306798854319640e-06, -3.605555190818527e-06, -4.082283496335735e-06, -4.878039898473749e-06, -6.294450691410486e-06, -9.057052044246337e-06, -1.520249402042116e-05, -3.203217529476251e-05, -1.070483831126840e-04, -8.619860946293907e-04, -1.146940219251100e-03, -7.158639569655941e-03, -1.535044420488630e-02, -4.981007017817391e-02, -2.951413246607120e-01, -1.857396609131488e-01, 3.392317304309849e+00, 1.056928174303356e+01, 9.859475953803207e+00, 1.105550018284807e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbeef_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbeef", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.354547098087972e-05, -3.549054680285068e-05, -3.824944966705394e-05, -4.191307508925830e-05, -4.553578113923041e-05, -4.203062762737760e-05, 1.447091439224901e-05, 4.708184176769592e-04, 4.743101865832953e-03, 3.413574830542079e-02, 4.788219250389249e-03, 7.609612280480348e-03, 3.131718902895041e-02, 6.208015491731200e-02, 1.252233123970672e-01, 7.045521938945889e-03, -2.464247871985794e-02, -1.421384409263587e-03, -1.789066368734515e-08, 4.225019718876517e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

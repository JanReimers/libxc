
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.632142405198314e+00, -4.543103696160677e+00, -4.418499141821973e+00, -4.246232694449088e+00, -4.012234134017408e+00, -3.702397758412945e+00, -3.307047234526744e+00, -2.828507149569394e+00, -2.285552780771241e+00, -1.640466152965298e+00, -1.002062751386927e+00, -6.176510931633148e-01, -5.798692012727817e-01, -4.969127367864253e-01, -3.516930890203564e-01, -2.063451031721439e-01, -8.845264992633664e-02, -2.803194108597537e-02, -5.585183688847526e-03, -6.160496605901224e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.866627481508547e+00, -5.740560950073609e+00, -5.563618400752300e+00, -5.317912200367164e+00, -4.981916806641595e+00, -4.532486777784209e+00, -3.950338664144012e+00, -3.231171225312253e+00, -2.384254086455555e+00, -1.348815301038477e+00, -1.057769503588952e+00, -8.216693363825616e-01, -8.104764827155475e-01, -6.346958729905448e-01, -3.575181263223185e-01, -2.507634573597155e-01, -1.360078254722963e-01, -4.043610093631529e-02, -7.483105473035462e-03, -8.214518765577560e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.306798854319636e-06, -3.605555190818516e-06, -4.082283496335733e-06, -4.878039898473742e-06, -6.294450691410479e-06, -9.057052044246344e-06, -1.520249402042114e-05, -3.203217529476251e-05, -1.070483831126840e-04, -8.619860946293903e-04, -1.146940219251099e-03, -7.158639569655939e-03, -1.535044420488630e-02, -4.981007017817393e-02, -2.951413246607120e-01, -1.857396609131503e-01, 3.392317304309824e+00, 1.056928174303411e+01, 9.859475953800576e+00, 1.105550018256789e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.354547098087948e-05, -3.549054680285225e-05, -3.824944966705354e-05, -4.191307508925628e-05, -4.553578113923072e-05, -4.203062762737701e-05, 1.447091439224973e-05, 4.708184176769524e-04, 4.743101865832964e-03, 3.413574830542079e-02, 4.788219250389247e-03, 7.609612280480336e-03, 3.131718902895042e-02, 6.208015491731207e-02, 1.252233123970672e-01, 7.045521938946049e-03, -2.464247871985778e-02, -1.421384409263767e-03, -1.789066368747408e-08, 4.225019781238070e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

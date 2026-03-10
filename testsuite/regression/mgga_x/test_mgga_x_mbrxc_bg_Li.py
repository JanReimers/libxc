
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mbrxc_bg_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxc_bg", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.807858373520207e+00, -1.372652051618124e+00, -8.273854547169768e-01, -1.603706254294196e-01, -1.234351554599117e-01, -5.152580304037667e+00, -6.779253157274906e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mbrxc_bg_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxc_bg", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.033123526833910e+00, -2.035675547687101e+00, -1.207892171611518e+00, -1.209152821456343e+00, 1.235003348881820e-01, 1.253196339263754e-01, -1.968583934026268e-01, 5.472551312079339e+00, -2.067975107100292e-02, 4.575205251976664e+01, 5.196351528881923e+00, 5.406591099852136e+00, 7.582692142997945e+01, 8.715504466501903e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbrxc_bg_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxc_bg", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.109396811381026e-04, 0.000000000000000e+00, -6.081010898591667e-04, -3.140542996799326e-03, 0.000000000000000e+00, -3.130457677045753e-03, -5.907582975499752e-01, 0.000000000000000e+00, -5.915718580871573e-01, -6.699155693546043e+00, 0.000000000000000e+00, -1.204030721166714e+05, -3.111130868916341e+02, 0.000000000000000e+00, -7.496071775700400e+10, -9.943153741726038e+04, 0.000000000000000e+00, -1.019818187002086e+05, -3.545739090028058e+11, 0.000000000000000e+00, -1.351358810447075e+12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbrxc_bg_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxc_bg", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.833192737556504e-03, -2.829188857076613e-03, -3.744439943710956e-03, -3.743971981998105e-03, -1.439665962088751e-03, -1.434740230167297e-03, -2.624038946714018e-02, -2.507395974286199e-05, -1.436793327752939e-02, -1.265501265676156e-06, -2.684381386570228e-05, -2.565065856846706e-05, -6.790239928732764e-07, -5.622090820865394e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

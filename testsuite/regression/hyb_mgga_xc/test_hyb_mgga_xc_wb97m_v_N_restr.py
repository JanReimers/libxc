
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_wb97m_v_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_wb97m_v", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.099216173136410e+00, -4.006331528248192e+00, -3.876348378819761e+00, -3.696706568213030e+00, -3.452977104517024e+00, -3.131319747025987e+00, -2.724264262362547e+00, -2.240654796338319e+00, -1.714551924505727e+00, -1.198804175027834e+00, -7.438396576735479e-01, -4.497170205381323e-01, -3.914430213778561e-01, -2.996256153958853e-01, -1.868605507179823e-01, -8.438778304415179e-02, -5.113214899076618e-02, -3.300553211633932e-02, -1.030623198153980e-02, -1.451764521657742e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_wb97m_v_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_wb97m_v", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.667032695365751e+00, -5.538881961554954e+00, -5.358212685066007e+00, -5.105645151173552e+00, -4.756850678176869e+00, -4.284099298414914e+00, -3.663742220841546e+00, -2.899523396556189e+00, -2.063951407164185e+00, -1.300481482361417e+00, -7.421290551943245e-01, -6.085235678764743e-01, -5.525639912124181e-01, -4.019863437447872e-01, -2.421076061414771e-01, -1.054800056276929e-01, -3.205341204475307e-02, -3.725094420641677e-02, -1.311817336218334e-02, -1.904378541016420e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_wb97m_v_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_wb97m_v", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.539506589028145e-06, -3.803254620539632e-06, -4.221090473133773e-06, -4.912974604442189e-06, -6.135129727530522e-06, -8.503392508317620e-06, -1.370773162882572e-05, -2.703591897957968e-05, -6.686157918411271e-05, -2.011246775261300e-04, -8.082397891019917e-04, -2.092066477183597e-03, -2.012359013157381e-03, -7.768217036180417e-03, -3.075120036738532e-02, 5.239449355483572e-02, 2.462649200447653e-01, -2.116793060123788e-01, -5.998928481281278e-01, -8.168462598700257e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_wb97m_v_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_wb97m_v", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.132147956935423e-02, 1.132115998079954e-02, 1.130073026749592e-02, 1.122999937372385e-02, 1.104530282452594e-02, 1.062687956863693e-02, 9.803288698281067e-03, 8.487712405816718e-03, 6.822515533096665e-03, 4.284445214948789e-03, 6.058636558657432e-04, 1.471561997020974e-03, 2.105791443321619e-03, -5.578003585517818e-03, -7.225254734283188e-04, -2.407407431053605e-02, -3.071478152165874e-02, -3.230782452580032e-03, -5.014789016138556e-05, -9.234474764090353e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

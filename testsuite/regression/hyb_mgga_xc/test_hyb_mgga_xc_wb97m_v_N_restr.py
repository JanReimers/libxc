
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.099216173136409e+00, -4.006331528248190e+00, -3.876348378819760e+00, -3.696706568213030e+00, -3.452977104517023e+00, -3.131319747025987e+00, -2.724264262362547e+00, -2.240654796338317e+00, -1.714551924505726e+00, -1.198804175027834e+00, -7.438396576735473e-01, -4.497170205381321e-01, -3.914430213778561e-01, -2.996256153958853e-01, -1.868605507179822e-01, -8.438778304415170e-02, -5.113214899076617e-02, -3.300553211633930e-02, -1.030623198153982e-02, -1.451764521657741e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.667032695365747e+00, -5.538881961554951e+00, -5.358212685066006e+00, -5.105645151173551e+00, -4.756850678176868e+00, -4.284099298414913e+00, -3.663742220841547e+00, -2.899523396556187e+00, -2.063951407164184e+00, -1.300481482361417e+00, -7.421290551943234e-01, -6.085235678764739e-01, -5.525639912124178e-01, -4.019863437447872e-01, -2.421076061414770e-01, -1.054800056276931e-01, -3.205341204475306e-02, -3.725094420641707e-02, -1.311817336218335e-02, -1.904378541016425e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.539506589028143e-06, -3.803254620539630e-06, -4.221090473133771e-06, -4.912974604442188e-06, -6.135129727530519e-06, -8.503392508317618e-06, -1.370773162882572e-05, -2.703591897957966e-05, -6.686157918411265e-05, -2.011246775261299e-04, -8.082397891019915e-04, -2.092066477183597e-03, -2.012359013157376e-03, -7.768217036180421e-03, -3.075120036738526e-02, 5.239449355483716e-02, 2.462649200447574e-01, -2.116793060123980e-01, -5.998928481282636e-01, -8.168462593809550e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.132147956935422e-02, 1.132115998079953e-02, 1.130073026749592e-02, 1.122999937372384e-02, 1.104530282452594e-02, 1.062687956863693e-02, 9.803288698281072e-03, 8.487712405816715e-03, 6.822515533096665e-03, 4.284445214948789e-03, 6.058636558657388e-04, 1.471561997020972e-03, 2.105791443321646e-03, -5.578003585517764e-03, -7.225254734283086e-04, -2.407407431053608e-02, -3.071478152165874e-02, -3.230782452579831e-03, -5.014789016141170e-05, -9.234474764284640e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

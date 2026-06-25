
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_pjs18_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pjs18", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.467081449094388e+00, -4.374361443852584e+00, -4.244498862799357e+00, -4.064735251817525e+00, -3.820058409087705e+00, -3.494999085463235e+00, -3.077861000140435e+00, -2.568244422670020e+00, -1.986556511346183e+00, -1.376845966571211e+00, -7.864164793744011e-01, -3.989029651113404e-01, -4.013435824679215e-01, -3.089821868845891e-01, -1.730522780658448e-01, -6.009710641459994e-02, -9.087483583084888e-03, -4.016079515759461e-04, -3.851092402733225e-06, -5.196812919738390e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_pjs18_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pjs18", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.823806774241898e+00, -5.695402891382127e+00, -5.515284161814313e+00, -5.265390235508704e+00, -4.924141940924315e+00, -4.468668684247428e+00, -3.880602746105910e+00, -3.158054089465046e+00, -2.336819271717151e+00, -1.515115346892941e+00, -8.440884552172884e-01, -6.728994914297004e-01, -6.174477704913285e-01, -4.424679303848024e-01, -2.330989744011651e-01, -7.356271689527881e-02, -9.318984894942461e-03, -3.505727310319824e-04, -3.250437112120556e-06, -4.480394244359953e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_pjs18_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pjs18", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.951120846842398e-06, -4.287889755524474e-06, -4.821215880330938e-06, -5.701471002064075e-06, -7.241845494168979e-06, -1.016749884501089e-05, -1.638759412492618e-05, -3.176459423869844e-05, -7.794832304569620e-05, -2.585550450622026e-04, -1.444950759808126e-03, -1.164811500423689e-02, -1.271750753147027e-02, -2.299384012870295e-02, -6.979512986374298e-02, -2.645915454603237e-01, -8.407468106003191e-01, -1.572356747257585e+00, -1.909527435779990e+00, -1.972224737305686e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_pjs18_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pjs18", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.236396899706540e-03, 4.295194781040520e-03, 4.379731623594671e-03, 4.501038998785313e-03, 4.674285923743279e-03, 4.918978238270336e-03, 5.255891982351774e-03, 5.693870551443883e-03, 6.199152571061813e-03, 6.748011811764462e-03, 8.716239248464866e-03, 2.111147825500286e-02, 2.629050127994007e-02, 2.436261606088824e-02, 2.028159176936241e-02, 1.128635125727356e-02, 2.452098947142671e-03, 1.304254051576408e-04, 1.341066787303381e-06, 1.857264339443597e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

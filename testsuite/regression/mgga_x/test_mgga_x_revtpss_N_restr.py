
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_revtpss_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.783100524403965e+00, -4.686191550314873e+00, -4.550321846026629e+00, -4.361950550673171e+00, -4.104951070082151e+00, -3.762285550788314e+00, -3.320192548628198e+00, -2.776475767147142e+00, -2.155267986262342e+00, -1.528093369056718e+00, -9.832790037982414e-01, -6.457642436168971e-01, -5.584117539382675e-01, -4.750112037608878e-01, -3.365949744245986e-01, -2.074952703150385e-01, -1.149551736323655e-01, -4.159394134226837e-02, -8.766646563933047e-03, -9.701577328989595e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_revtpss_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.674447680767167e+00, -5.564969402275421e+00, -5.411551451819522e+00, -5.198956186034164e+00, -4.908959539697466e+00, -4.521826767962165e+00, -4.019317332261127e+00, -3.387762167590974e+00, -2.617800796495609e+00, -1.736551448886183e+00, -1.019090695277552e+00, -8.381119861673976e-01, -7.331063668653501e-01, -5.798790825356618e-01, -3.928529575465787e-01, -1.948903659941749e-01, -1.178567017488091e-01, -5.342505660541674e-02, -1.166830330735490e-02, -1.293514386966930e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revtpss_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.016518033340382e-05, -2.091121306015362e-05, -2.202477900127546e-05, -2.371193505029827e-05, -2.632084588488344e-05, -3.047030380376934e-05, -3.735661705978182e-05, -4.982530055015534e-05, -7.905436922707836e-05, -2.017455777969437e-04, -9.819381859888362e-04, -1.273933035153191e-03, -1.127349106559649e-02, -4.891343881329360e-02, -1.016650495185862e-01, -4.973189377116269e-01, -2.416226853413736e+00, -4.582657321334687e+00, -5.597482132402052e+00, -6.185930432668241e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revtpss_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.871309180602775e-02, 2.802465336644936e-02, 2.705736765261505e-02, 2.571121674730928e-02, 2.386270669627327e-02, 2.137267993583722e-02, 1.811579554626889e-02, 1.406493890418956e-02, 9.489351107266989e-03, 5.248686074636883e-03, 2.412019232666490e-03, -6.125486690830073e-04, 7.527891615039958e-03, 4.569834961951656e-02, 3.223607341700921e-02, 7.578197211325312e-03, 1.744604774170265e-04, 1.294233639363736e-07, 2.935783862667122e-12, 7.222119979403665e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

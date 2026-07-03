
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_ft97_b_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ft97_b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.297860506436454e+00, -4.215447814489443e+00, -4.100133036825164e+00, -3.940750442187995e+00, -3.724337093615006e+00, -3.437922709123460e+00, -3.072620875802308e+00, -2.630972331776529e+00, -2.136717999417038e+00, -1.633883384949810e+00, -1.113827258460965e+00, -6.617937046510753e-01, -5.612918514475174e-01, -4.701830843418676e-01, -3.512020612567386e-01, -2.470099234735885e-01, -1.674810358153112e-01, -1.010174585799871e-01, -6.215289702112323e-02, -4.224495497657099e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_ft97_b_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ft97_b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.373071356843015e+00, -5.258845558149256e+00, -5.098542675141580e+00, -4.875962849399701e+00, -4.571579963243519e+00, -4.164263929911862e+00, -3.635816139190000e+00, -2.980117943496546e+00, -2.220546063734657e+00, -1.451650071398760e+00, -9.035193220313673e-01, -7.974181025213409e-01, -7.162386766873583e-01, -5.516616661698284e-01, -3.403191919905739e-01, -1.642077236009997e-01, -9.884046626802728e-02, -5.054450347042255e-02, -1.840428155548243e-02, -7.209518622573366e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_ft97_b_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ft97_b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.022090423703931e-06, -4.322563536562630e-06, -4.797301694673676e-06, -5.580500962189279e-06, -6.956557217023884e-06, -9.602490844915015e-06, -1.537483766694106e-05, -3.034934129680073e-05, -7.933939668622344e-05, -2.925136680089622e-04, -1.549022740928099e-03, -6.818542149024769e-03, -1.194426669081660e-02, -2.795691928804772e-02, -1.205624986465484e-01, -8.842819502019160e-01, -8.437565784674176e+00, -1.896117715352285e+02, -1.755204606926313e+04, -1.038506836439970e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_wpbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.132306389322279e+00, -4.049967020032327e+00, -3.934722828797070e+00, -3.775355461920480e+00, -3.558730999798115e+00, -3.272009160607017e+00, -2.905336137947465e+00, -2.459500851375768e+00, -1.949799848791105e+00, -1.403363507503084e+00, -8.702794772604866e-01, -5.004428908627977e-01, -4.165503532787462e-01, -3.118078279424829e-01, -1.784195876104886e-01, -6.567981608492848e-02, -8.578310685240738e-03, -1.995865183255817e-04, -1.420688328372509e-06, -1.895537458395745e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_wpbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.262597279908507e+00, -5.145498842996298e+00, -4.981295408048906e+00, -4.753833939928205e+00, -4.445456637208161e+00, -4.025177200913036e+00, -3.491288158592460e+00, -2.848595403878521e+00, -2.163131179351851e+00, -1.495039232274334e+00, -8.945093417523799e-01, -6.837086272762714e-01, -5.998933161430968e-01, -4.427214536261105e-01, -2.520523417231256e-01, -7.963094480784437e-02, -1.500801388993079e-02, -4.363387935089599e-04, -2.869926482318378e-06, -3.791850539349264e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_wpbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.227447166756126e-06, -3.525020218288550e-06, -3.997751637816781e-06, -4.777904576795498e-06, -6.115097926760473e-06, -8.886012341120995e-06, -1.460632695595284e-05, -2.823122892765342e-05, -6.329230542353536e-05, -1.787638351627655e-04, -8.878185206626629e-04, -2.541512139752743e-03, 8.569706965330208e-04, -5.971506125949247e-03, -2.498862237534933e-02, -1.925472043743953e-01, -2.096452174237318e-01, 3.642309170785315e-02, 6.036659648617305e-03, 1.504923909089709e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

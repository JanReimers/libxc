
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.132306389322276e+00, -4.049967020032328e+00, -3.934722828797072e+00, -3.775355461920478e+00, -3.558730999798118e+00, -3.272009160607015e+00, -2.905336137947467e+00, -2.459500851375768e+00, -1.949799848791105e+00, -1.403363507503083e+00, -8.702794772604865e-01, -5.004428908627976e-01, -4.165503532787463e-01, -3.118078279424829e-01, -1.784195876104886e-01, -6.567981608492854e-02, -8.578310685240667e-03, -1.995865183136760e-04, -1.420688328358370e-06, -1.895537456123765e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.262597279908504e+00, -5.145498842996304e+00, -4.981295408048911e+00, -4.753833939928204e+00, -4.445456637208166e+00, -4.025177200913032e+00, -3.491288158592466e+00, -2.848595403878516e+00, -2.163131179351856e+00, -1.495039232274336e+00, -8.945093417523801e-01, -6.837086272762714e-01, -5.998933161430970e-01, -4.427214536261107e-01, -2.520523417231259e-01, -7.963094480784434e-02, -1.500801388993075e-02, -4.363387932542357e-04, -2.869926482307882e-06, -3.791850536972836e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.227447166756120e-06, -3.525020218288512e-06, -3.997751637816741e-06, -4.777904576795465e-06, -6.115097926760467e-06, -8.886012341121049e-06, -1.460632695595273e-05, -2.823122892765374e-05, -6.329230542353456e-05, -1.787638351627650e-04, -8.878185206626633e-04, -2.541512139752739e-03, 8.569706965330381e-04, -5.971506125949226e-03, -2.498862237534923e-02, -1.925472043743937e-01, -2.096452174237377e-01, 3.642309170732139e-02, 6.036659647644314e-03, 1.504923909089709e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

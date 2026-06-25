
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.132306389322275e+00, -4.049967020032327e+00, -3.934722828797071e+00, -3.775355461920477e+00, -3.558730999798118e+00, -3.272009160607014e+00, -2.905336137947467e+00, -2.459500851375769e+00, -1.949799848791103e+00, -1.403363507503083e+00, -8.702794772604862e-01, -5.004428908627973e-01, -4.165503532787463e-01, -3.118078279424827e-01, -1.784195876104887e-01, -6.567981608492843e-02, -8.578310685240818e-03, -1.995865183112018e-04, -1.420688328378649e-06, -1.895537458342947e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.262597279908499e+00, -5.145498842996302e+00, -4.981295408048906e+00, -4.753833939928197e+00, -4.445456637208171e+00, -4.025177200913032e+00, -3.491288158592463e+00, -2.848595403878526e+00, -2.163131179351846e+00, -1.495039232274336e+00, -8.945093417523775e-01, -6.837086272762708e-01, -5.998933161430973e-01, -4.427214536261103e-01, -2.520523417231257e-01, -7.963094480784412e-02, -1.500801388993092e-02, -4.363387935213496e-04, -2.869926482324210e-06, -3.791850538852871e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.227447166756145e-06, -3.525020218288518e-06, -3.997751637816780e-06, -4.777904576795512e-06, -6.115097926760393e-06, -8.886012341121004e-06, -1.460632695595270e-05, -2.823122892765315e-05, -6.329230542353537e-05, -1.787638351627647e-04, -8.878185206626664e-04, -2.541512139752748e-03, 8.569706965330173e-04, -5.971506125949225e-03, -2.498862237534933e-02, -1.925472043743947e-01, -2.096452174237277e-01, 3.642309170778288e-02, 6.036659647644314e-03, 1.504921070160566e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

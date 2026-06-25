
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_wpbe08_whs_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe08_whs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.115638584816993e+00, -4.032892794000665e+00, -3.917022339367825e+00, -3.756674631236423e+00, -3.538524815023152e+00, -3.248920503827084e+00, -2.877738969251718e+00, -2.425264282626868e+00, -1.910924265652798e+00, -1.373806193093754e+00, -8.456279237275626e-01, -4.794455803284439e-01, -3.979081946430369e-01, -2.931721622653216e-01, -1.615917640652229e-01, -5.554220276160870e-02, -6.360361465941326e-03, -1.347275484354916e-04, -1.112208629792294e-06, -1.497550807306883e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_wpbe08_whs_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe08_whs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.262000107397878e+00, -5.146660584184766e+00, -4.984910515567686e+00, -4.760584308313603e+00, -4.454406373538213e+00, -4.046006921024359e+00, -3.519066494556454e+00, -2.871709048423270e+00, -2.135239461839198e+00, -1.412669313659339e+00, -8.466079589548724e-01, -6.704785217160014e-01, -5.795905342099703e-01, -4.302582143895395e-01, -2.357686865225633e-01, -7.471615170645497e-02, -1.214818156299860e-02, -2.926886266852120e-04, -2.243543467730020e-06, -2.995719392104471e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_wpbe08_whs_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe08_whs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.091769790740471e-06, -3.354098366108776e-06, -3.769257197684420e-06, -4.453917175237273e-06, -5.651019416474348e-06, -7.923770397704037e-06, -1.276164943829111e-05, -2.478875601250176e-05, -6.136042607738536e-05, -1.994903825467877e-04, -9.486686056753485e-04, -1.722457047389791e-03, 1.146695186438364e-03, -2.292402112375538e-03, -1.922400868344327e-02, -1.344840448653232e-01, -9.616880271818141e-02, 4.556796639214043e-02, 6.035733128475292e-03, 1.504920230481001e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

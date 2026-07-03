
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.115638584816992e+00, -4.032892794000665e+00, -3.917022339367825e+00, -3.756674631236423e+00, -3.538524815023153e+00, -3.248920503827085e+00, -2.877738969251718e+00, -2.425264282626868e+00, -1.910924265652798e+00, -1.373806193093753e+00, -8.456279237275625e-01, -4.794455803284441e-01, -3.979081946430370e-01, -2.931721622653216e-01, -1.615917640652230e-01, -5.554220276160879e-02, -6.360361465941344e-03, -1.347275484354897e-04, -1.112208629792635e-06, -1.497550807424537e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.262000107397877e+00, -5.146660584184766e+00, -4.984910515567686e+00, -4.760584308313604e+00, -4.454406373538213e+00, -4.046006921024361e+00, -3.519066494556454e+00, -2.871709048423269e+00, -2.135239461839198e+00, -1.412669313659337e+00, -8.466079589548710e-01, -6.704785217160018e-01, -5.795905342099703e-01, -4.302582143895395e-01, -2.357686865225634e-01, -7.471615170645497e-02, -1.214818156299862e-02, -2.926886266851936e-04, -2.243543467735175e-06, -2.995719392218824e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.091769790740470e-06, -3.354098366108776e-06, -3.769257197684417e-06, -4.453917175237276e-06, -5.651019416474336e-06, -7.923770397704037e-06, -1.276164943829111e-05, -2.478875601250178e-05, -6.136042607738551e-05, -1.994903825467877e-04, -9.486686056753463e-04, -1.722457047389788e-03, 1.146695186438364e-03, -2.292402112375547e-03, -1.922400868344325e-02, -1.344840448653227e-01, -9.616880271818230e-02, 4.556796639213913e-02, 6.035733129446962e-03, 1.504923069410144e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

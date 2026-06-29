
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.115638584816993e+00, -4.032892794000665e+00, -3.917022339367826e+00, -3.756674631236423e+00, -3.538524815023153e+00, -3.248920503827085e+00, -2.877738969251718e+00, -2.425264282626869e+00, -1.910924265652798e+00, -1.373806193093754e+00, -8.456279237275627e-01, -4.794455803284440e-01, -3.979081946430371e-01, -2.931721622653216e-01, -1.615917640652229e-01, -5.554220276160880e-02, -6.360361465941344e-03, -1.347275484354888e-04, -1.112208629791989e-06, -1.497550807305125e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.262000107397878e+00, -5.146660584184768e+00, -4.984910515567687e+00, -4.760584308313604e+00, -4.454406373538214e+00, -4.046006921024361e+00, -3.519066494556455e+00, -2.871709048423270e+00, -2.135239461839198e+00, -1.412669313659338e+00, -8.466079589548716e-01, -6.704785217160015e-01, -5.795905342099704e-01, -4.302582143895394e-01, -2.357686865225634e-01, -7.471615170645500e-02, -1.214818156299862e-02, -2.926886266851927e-04, -2.243543467737707e-06, -2.995719392440916e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.091769790740472e-06, -3.354098366108776e-06, -3.769257197684418e-06, -4.453917175237277e-06, -5.651019416474334e-06, -7.923770397704035e-06, -1.276164943829111e-05, -2.478875601250176e-05, -6.136042607738549e-05, -1.994903825467877e-04, -9.486686056753461e-04, -1.722457047389788e-03, 1.146695186438368e-03, -2.292402112375547e-03, -1.922400868344326e-02, -1.344840448653229e-01, -9.616880271818216e-02, 4.556796639214052e-02, 6.035733128473969e-03, 1.504923069410144e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

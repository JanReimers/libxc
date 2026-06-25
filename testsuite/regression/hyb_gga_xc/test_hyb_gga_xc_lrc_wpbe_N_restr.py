
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lrc_wpbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lrc_wpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.198990212241761e+00, -4.116236535863131e+00, -4.000354960244634e+00, -3.839991742423266e+00, -3.621820684359141e+00, -3.332188092707266e+00, -2.960970201380764e+00, -2.508447844897660e+00, -1.994016348303107e+00, -1.456496471687876e+00, -9.263648194636036e-01, -5.480298372090142e-01, -4.612188677932159e-01, -3.542146527961744e-01, -2.159181986223037e-01, -9.268384056366710e-02, -1.634783933966250e-02, -3.342776373549742e-04, -2.498812902326983e-06, -3.369330342634118e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lrc_wpbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lrc_wpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.343571090034309e+00, -5.228188283664895e+00, -5.066376448566932e+00, -4.841962640603510e+00, -4.535661969035223e+00, -4.127094867566044e+00, -3.599938201395492e+00, -2.952340586127679e+00, -2.215734980451152e+00, -1.493474974762065e+00, -9.251242558297196e-01, -7.355434659572836e-01, -6.457259490822178e-01, -4.884527297510954e-01, -2.815275475338166e-01, -1.056377104260693e-01, -2.579394312908296e-02, -7.248784994271466e-04, -5.018796563060193e-06, -6.739286142666190e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lrc_wpbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lrc_wpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.118676007288942e-06, -3.383250895949020e-06, -3.801951622391613e-06, -4.492418303042699e-06, -5.699575084834816e-06, -7.991103736743756e-06, -1.286783404370846e-05, -2.498681503574014e-05, -6.181249063484041e-05, -2.007574627704654e-04, -9.612415407416641e-04, -2.544340105083739e-03, -6.379322358652482e-04, -6.874563910035582e-03, -3.995185388803351e-02, -2.594626506409896e-01, -5.020726530635835e-01, 2.193225360169452e-02, 6.029367315444098e-03, 1.504916764038812e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

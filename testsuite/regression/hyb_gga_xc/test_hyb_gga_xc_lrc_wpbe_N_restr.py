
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.198990212241761e+00, -4.116236535863132e+00, -4.000354960244635e+00, -3.839991742423267e+00, -3.621820684359142e+00, -3.332188092707266e+00, -2.960970201380765e+00, -2.508447844897661e+00, -1.994016348303108e+00, -1.456496471687876e+00, -9.263648194636033e-01, -5.480298372090142e-01, -4.612188677932160e-01, -3.542146527961744e-01, -2.159181986223036e-01, -9.268384056366713e-02, -1.634783933966251e-02, -3.342776373549701e-04, -2.498812902325437e-06, -3.369330342554075e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.343571090034309e+00, -5.228188283664897e+00, -5.066376448566933e+00, -4.841962640603511e+00, -4.535661969035224e+00, -4.127094867566044e+00, -3.599938201395493e+00, -2.952340586127679e+00, -2.215734980451152e+00, -1.493474974762064e+00, -9.251242558297175e-01, -7.355434659572837e-01, -6.457259490822180e-01, -4.884527297510953e-01, -2.815275475338166e-01, -1.056377104260690e-01, -2.579394312908292e-02, -7.248784994271298e-04, -5.018796563067019e-06, -6.739286142878835e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.118676007288943e-06, -3.383250895949020e-06, -3.801951622391610e-06, -4.492418303042706e-06, -5.699575084834809e-06, -7.991103736743747e-06, -1.286783404370847e-05, -2.498681503574017e-05, -6.181249063484053e-05, -2.007574627704655e-04, -9.612415407416623e-04, -2.544340105083733e-03, -6.379322358652430e-04, -6.874563910035584e-03, -3.995185388803352e-02, -2.594626506409893e-01, -5.020726530635845e-01, 2.193225360169536e-02, 6.029367315442777e-03, 1.504919602967954e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

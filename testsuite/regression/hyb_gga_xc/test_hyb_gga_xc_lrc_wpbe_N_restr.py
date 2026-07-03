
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.198990212241760e+00, -4.116236535863131e+00, -4.000354960244633e+00, -3.839991742423266e+00, -3.621820684359141e+00, -3.332188092707266e+00, -2.960970201380764e+00, -2.508447844897660e+00, -1.994016348303107e+00, -1.456496471687876e+00, -9.263648194636031e-01, -5.480298372090142e-01, -4.612188677932159e-01, -3.542146527961743e-01, -2.159181986223036e-01, -9.268384056366710e-02, -1.634783933966251e-02, -3.342776373549683e-04, -2.498812902325542e-06, -3.369330342554075e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.343571090034308e+00, -5.228188283664896e+00, -5.066376448566930e+00, -4.841962640603510e+00, -4.535661969035223e+00, -4.127094867566044e+00, -3.599938201395492e+00, -2.952340586127678e+00, -2.215734980451152e+00, -1.493474974762063e+00, -9.251242558297167e-01, -7.355434659572837e-01, -6.457259490822178e-01, -4.884527297510953e-01, -2.815275475338166e-01, -1.056377104260690e-01, -2.579394312908291e-02, -7.248784994271288e-04, -5.018796563063630e-06, -6.739286142457546e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.118676007288942e-06, -3.383250895949020e-06, -3.801951622391612e-06, -4.492418303042704e-06, -5.699575084834809e-06, -7.991103736743750e-06, -1.286783404370847e-05, -2.498681503574017e-05, -6.181249063484051e-05, -2.007574627704655e-04, -9.612415407416634e-04, -2.544340105083732e-03, -6.379322358652430e-04, -6.874563910035570e-03, -3.995185388803344e-02, -2.594626506409894e-01, -5.020726530635844e-01, 2.193225360169403e-02, 6.029367316415770e-03, 1.504919602967954e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

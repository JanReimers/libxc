
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_dk_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_dk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.420557037704111e+01, 9.055898901622322e+01, 8.557358567619994e+01, 7.890730585911975e+01, 7.027180928095227e+01, 5.957974994161962e+01, 4.715989515131110e+01, 3.394987145528027e+01, 2.139931541811379e+01, 1.091404436362421e+01, 4.513026833304072e+00, 2.205171025245162e+00, 1.624397298690581e+00, 1.101072706031312e+00, 5.493656808481041e-01, 1.658020078565921e-01, 2.534014228929223e-01, 5.510679251693685e-01, 5.967660219959349e-01, 5.727830994345667e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_dk_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_dk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.485463211061906e+02, 1.424620292973573e+02, 1.341462378525640e+02, 1.230325102133351e+02, 1.086515997329928e+02, 9.089322337990200e+01, 7.042285183476123e+01, 4.922082132531550e+01, 3.103691120373480e+01, 1.886083527964963e+01, 8.618724914975795e+00, 3.342735885488418e+00, 2.603598150354686e+00, 1.631800432363137e+00, 8.466067154493520e-01, 1.928885929548805e-01, -7.345906664003751e-01, -7.696329060320904e-01, -6.088415673928201e-01, -5.729326327250511e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_dk_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_dk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.080596628915337e-05, 9.680396139700953e-05, 1.060946625412902e-04, 1.209382913213831e-04, 1.456790725739602e-04, 1.892284152089764e-04, 2.704550158208592e-04, 4.220700235969532e-04, 5.840111259072512e-04, -2.699187804978200e-04, -2.921839547009631e-03, 2.668479299553200e-02, 3.853714577174835e-02, 7.553871933709906e-02, 6.501859919901404e-02, 4.468460386448032e-01, 7.842718761534577e+01, 3.803886813924025e+03, 4.365673105227789e+05, 3.229819046050645e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

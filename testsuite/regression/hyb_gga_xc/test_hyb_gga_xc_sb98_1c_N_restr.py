
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_sb98_1c_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1c", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.554854234980354e+00, -3.487331600975854e+00, -3.392758660502319e+00, -3.261851307856536e+00, -3.083713672198891e+00, -2.847221186651763e+00, -2.544331504983999e+00, -2.176212207173942e+00, -1.761527525983898e+00, -1.336653067218733e+00, -9.103190790493347e-01, -5.831809966794927e-01, -5.073195385101797e-01, -4.203417389302760e-01, -3.075858654332824e-01, -1.983411702510441e-01, -1.009553160102233e-01, -3.099610789296850e-02, -5.485940350433819e-03, -5.445415651616349e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_sb98_1c_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1c", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.522027798438075e+00, -4.428764165607308e+00, -4.297772917345934e+00, -4.115685812532173e+00, -3.866281029688976e+00, -3.531783700504669e+00, -3.096470630979143e+00, -2.554431866966570e+00, -1.925598970124611e+00, -1.292777870797285e+00, -8.393790204141036e-01, -7.307279214811234e-01, -6.537627726990255e-01, -5.202698478913418e-01, -3.410794792752269e-01, -1.977060394331203e-01, -1.144013246269266e-01, -4.169038340175080e-02, -7.458928191685922e-03, -7.306791623500992e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_sb98_1c_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1c", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.074834565189349e-06, -2.250060022550831e-06, -2.529982741232369e-06, -2.998186950190366e-06, -3.834523600709230e-06, -5.474487959029270e-06, -9.137734210050813e-06, -1.890351923657066e-05, -5.158383473457746e-05, -1.930297524479908e-04, -9.797625912791328e-04, -2.875356615713022e-03, -4.192369734043452e-03, -1.164091906845481e-02, -5.985186927017487e-02, -3.540538986670154e-01, -1.565092583077260e+00, -2.064132657534821e+00, -5.962896746003938e-01, 6.966632795885506e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

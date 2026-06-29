
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_tpss_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.312729436001449e-02, -5.260683566397614e-02, -5.184984799265363e-02, -5.074303689895053e-02, -4.911194389557262e-02, -4.667994448045348e-02, -4.299380626872726e-02, -3.730839324839653e-02, -2.863611542852211e-02, -1.753106738645071e-02, -1.220355368250209e-02, -4.304694531090916e-02, -5.225375380900055e-02, -3.639261909186359e-02, -2.074965542768488e-02, -6.253534283919322e-03, -4.673902657133247e-04, -5.326578792756870e-06, -5.289922547122272e-09, -1.642376632032780e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_tpss_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.201077834781451e-01, -1.188650229198866e-01, -1.170976437145793e-01, -1.145982654018034e-01, -1.110946382204105e-01, -1.062512310856470e-01, -9.969502475313748e-02, -9.099979583146420e-02, -7.897860238816454e-02, -6.015389648295238e-02, -4.835184283026382e-02, -8.840811230683483e-02, -8.227917205920349e-02, -7.458313860552367e-02, -5.731693850448899e-02, -2.610969174879175e-02, -2.555133172758455e-03, -3.162032176572956e-05, -3.234145397064559e-08, -1.025668957355587e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_tpss_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.311563049535904e-06, 1.366338507492749e-06, 1.448575525361553e-06, 1.574262411816220e-06, 1.771240360253807e-06, 2.091338528907676e-06, 2.641963873157167e-06, 3.695538303705584e-06, 6.212519829295553e-06, 1.484383689354472e-05, 8.887543971046757e-05, 3.441126641544315e-03, 9.759892919358835e-03, 1.410044293133945e-02, 3.030264905302783e-02, 8.784846420751757e-02, 1.172455044075080e-01, 4.873064274016455e-02, 6.035365466958007e-03, 1.504918378144336e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_tpss_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.371868511578381e-03, -1.325508605594888e-03, -1.259368808382718e-03, -1.165361653625017e-03, -1.032588996724027e-03, -8.474130305612152e-04, -5.967038647719018e-04, -2.833865058522279e-04, 2.452202546219393e-05, 1.525594938001577e-04, 9.107595740439008e-05, -1.805360118680646e-06, -3.789288384159838e-04, -1.309596552215683e-03, 2.142867639947356e-03, 2.252490596088104e-03, 2.608350705415375e-04, 3.522531926300772e-06, 3.622241843771063e-09, 1.053434904697996e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

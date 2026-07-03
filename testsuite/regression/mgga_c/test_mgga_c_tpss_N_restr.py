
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.312729436001450e-02, -5.260683566397613e-02, -5.184984799265362e-02, -5.074303689895052e-02, -4.911194389557264e-02, -4.667994448045349e-02, -4.299380626872725e-02, -3.730839324839652e-02, -2.863611542852210e-02, -1.753106738645072e-02, -1.220355368250208e-02, -4.304694531090918e-02, -5.225375380900056e-02, -3.639261909186358e-02, -2.074965542768486e-02, -6.253534283919328e-03, -4.673902657133324e-04, -5.326578792763291e-06, -5.289922547775649e-09, -1.642375831178170e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.201077834781452e-01, -1.188650229198866e-01, -1.170976437145792e-01, -1.145982654018034e-01, -1.110946382204106e-01, -1.062512310856470e-01, -9.969502475313746e-02, -9.099979583146420e-02, -7.897860238816447e-02, -6.015389648295237e-02, -4.835184283026379e-02, -8.840811230683485e-02, -8.227917205920351e-02, -7.458313860552369e-02, -5.731693850448899e-02, -2.610969174879174e-02, -2.555133172758477e-03, -3.162032176572081e-05, -3.234145397932122e-08, -1.025668312254480e-12]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.311563049535905e-06, 1.366338507492749e-06, 1.448575525361553e-06, 1.574262411816220e-06, 1.771240360253809e-06, 2.091338528907677e-06, 2.641963873157169e-06, 3.695538303705586e-06, 6.212519829295547e-06, 1.484383689354470e-05, 8.887543971046744e-05, 3.441126641544316e-03, 9.759892919358838e-03, 1.410044293133946e-02, 3.030264905302785e-02, 8.784846420751756e-02, 1.172455044075078e-01, 4.873064274013925e-02, 6.035365466958963e-03, 1.504920440143883e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.371868511578384e-03, -1.325508605594888e-03, -1.259368808382718e-03, -1.165361653625018e-03, -1.032588996724029e-03, -8.474130305612157e-04, -5.967038647719020e-04, -2.833865058522291e-04, 2.452202546219406e-05, 1.525594938001583e-04, 9.107595740439008e-05, -1.805360118680820e-06, -3.789288384159849e-04, -1.309596552215690e-03, 2.142867639947340e-03, 2.252490596088101e-03, 2.608350705415394e-04, 3.522531926309352e-06, 3.622241844475100e-09, 1.053432163836179e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

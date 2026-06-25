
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.312729436001446e-02, -5.260683566397608e-02, -5.184984799265358e-02, -5.074303689895045e-02, -4.911194389557260e-02, -4.667994448045346e-02, -4.299380626872721e-02, -3.730839324839647e-02, -2.863611542852207e-02, -1.753106738645073e-02, -1.220355368250209e-02, -4.304694531090918e-02, -5.225375380900057e-02, -3.639261909186358e-02, -2.074965542768487e-02, -6.253534283919336e-03, -4.673902657133226e-04, -5.326578792762910e-06, -5.289922547775649e-09, -1.642378308301177e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.201077834781452e-01, -1.188650229198866e-01, -1.170976437145792e-01, -1.145982654018033e-01, -1.110946382204105e-01, -1.062512310856470e-01, -9.969502475313746e-02, -9.099979583146413e-02, -7.897860238816448e-02, -6.015389648295241e-02, -4.835184283026379e-02, -8.840811230683485e-02, -8.227917205920351e-02, -7.458313860552371e-02, -5.731693850448903e-02, -2.610969174879174e-02, -2.555133172758458e-03, -3.162032176569538e-05, -3.234145397260060e-08, -1.025669424301825e-12]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.311563049535905e-06, 1.366338507492749e-06, 1.448575525361552e-06, 1.574262411816220e-06, 1.771240360253807e-06, 2.091338528907677e-06, 2.641963873157172e-06, 3.695538303705589e-06, 6.212519829295560e-06, 1.484383689354473e-05, 8.887543971046745e-05, 3.441126641544314e-03, 9.759892919358835e-03, 1.410044293133948e-02, 3.030264905302792e-02, 8.784846420751732e-02, 1.172455044075057e-01, 4.873064274007861e-02, 6.035365466395401e-03, 1.504916422486668e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.371868511578383e-03, -1.325508605594888e-03, -1.259368808382717e-03, -1.165361653625017e-03, -1.032588996724028e-03, -8.474130305612158e-04, -5.967038647719033e-04, -2.833865058522300e-04, 2.452202546219167e-05, 1.525594938001572e-04, 9.107595740438974e-05, -1.805360118680987e-06, -3.789288384159857e-04, -1.309596552215707e-03, 2.142867639947319e-03, 2.252490596088100e-03, 2.608350705415318e-04, 3.522531926303203e-06, 3.622241844475100e-09, 1.053433220401482e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

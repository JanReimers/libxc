
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_revtm_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revtm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.762075295291301e-02, -3.722336568588302e-02, -3.664825626124270e-02, -3.581337018380065e-02, -3.459556890289289e-02, -3.280626779213498e-02, -3.015035460507410e-02, -2.617171139304583e-02, -2.033090316785385e-02, -1.320207139469557e-02, -1.106381028068741e-02, -4.357555565578410e-02, -5.208880595865675e-02, -3.297205778578764e-02, -1.737919212689046e-02, -5.534643389249264e-03, -5.218939306573947e-04, -8.218040344067955e-06, -1.027366810883279e-08, -3.407276261835615e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_revtm_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revtm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.119045025349186e-01, -1.107561578240610e-01, -1.091130010425558e-01, -1.067681079552335e-01, -1.034360671920542e-01, -9.873403175792700e-02, -9.216918540093472e-02, -8.310602112045447e-02, -7.046974989441135e-02, -5.306838176588818e-02, -4.642358080468509e-02, -8.837148658618321e-02, -8.232645463821392e-02, -7.533391496568183e-02, -5.486103584486443e-02, -2.514308519136287e-02, -3.093109631366203e-03, -5.387400570652806e-05, -7.046784640398169e-08, -2.408118421615247e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revtm_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revtm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.653403303122471e-06, 1.733095437378014e-06, 1.853870507680131e-06, 2.040952858918092e-06, 2.339722967334227e-06, 2.837472992725000e-06, 3.716934136871992e-06, 5.407497133414384e-06, 9.112143708675817e-06, 1.958172140881658e-05, 1.016875531843149e-04, 3.486119769308293e-03, 1.075264791399548e-02, 2.104438575429311e-02, 4.572240596513527e-02, 1.207455965993265e-01, 1.903326438402599e-01, 1.104785545291727e-01, 1.749466591275155e-02, 4.709221053738724e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revtm_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revtm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.965818313798840e-03, -1.926753720385400e-03, -1.870653426669397e-03, -1.790097828816247e-03, -1.674470057832794e-03, -1.508891683540125e-03, -1.274270629401339e-03, -9.541707178724627e-04, -5.662742876297625e-04, -2.259962812317963e-04, -8.083301726690332e-05, -8.769065451318335e-05, -1.317990052389833e-03, -9.557905665685611e-03, -7.209909774588165e-03, -1.951427765887539e-03, -1.670055506707103e-04, -3.240895860772129e-06, -5.720398012436805e-09, -2.631522927052311e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

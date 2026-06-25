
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.762075295291300e-02, -3.722336568588298e-02, -3.664825626124268e-02, -3.581337018380060e-02, -3.459556890289285e-02, -3.280626779213495e-02, -3.015035460507406e-02, -2.617171139304579e-02, -2.033090316785386e-02, -1.320207139469558e-02, -1.106381028068742e-02, -4.357555565578410e-02, -5.208880595865675e-02, -3.297205778578765e-02, -1.737919212689046e-02, -5.534643389249264e-03, -5.218939306573928e-04, -8.218040344066604e-06, -1.027366810799455e-08, -3.407277906805575e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.119045025349186e-01, -1.107561578240610e-01, -1.091130010425558e-01, -1.067681079552335e-01, -1.034360671920542e-01, -9.873403175792697e-02, -9.216918540093474e-02, -8.310602112045441e-02, -7.046974989441140e-02, -5.306838176588816e-02, -4.642358080468507e-02, -8.837148658618320e-02, -8.232645463821393e-02, -7.533391496568186e-02, -5.486103584486446e-02, -2.514308519136286e-02, -3.093109631366163e-03, -5.387400570651778e-05, -7.046784640089498e-08, -2.408119084178857e-12]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.653403303122471e-06, 1.733095437378016e-06, 1.853870507680131e-06, 2.040952858918093e-06, 2.339722967334227e-06, 2.837472992725001e-06, 3.716934136871996e-06, 5.407497133414384e-06, 9.112143708675824e-06, 1.958172140881660e-05, 1.016875531843149e-04, 3.486119769308293e-03, 1.075264791399549e-02, 2.104438575429311e-02, 4.572240596513531e-02, 1.207455965993263e-01, 1.903326438402599e-01, 1.104785545291886e-01, 1.749466591378918e-02, 4.709222555710329e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.965818313798840e-03, -1.926753720385400e-03, -1.870653426669398e-03, -1.790097828816247e-03, -1.674470057832794e-03, -1.508891683540126e-03, -1.274270629401341e-03, -9.541707178724626e-04, -5.662742876297635e-04, -2.259962812317976e-04, -8.083301726690372e-05, -8.769065451318342e-05, -1.317990052389834e-03, -9.557905665685627e-03, -7.209909774588179e-03, -1.951427765887539e-03, -1.670055506707066e-04, -3.240895860771016e-06, -5.720398013733264e-09, -2.631524718465263e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

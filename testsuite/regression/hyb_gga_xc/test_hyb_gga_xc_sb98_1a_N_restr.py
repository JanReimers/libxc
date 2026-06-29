
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_sb98_1a_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.586856348319360e+00, -3.516816828247140e+00, -3.418722220380243e+00, -3.282937657442735e+00, -3.098130152921270e+00, -2.852639586613161e+00, -2.537747116278758e+00, -2.153730466529852e+00, -1.718622790165249e+00, -1.273356329958776e+00, -8.535079109739707e-01, -5.606136679105934e-01, -4.808174233564882e-01, -3.993279200532242e-01, -2.870850766010254e-01, -1.779070284252990e-01, -8.828888977908070e-02, -2.701877023867454e-02, -4.696430927243118e-03, -4.502943064084711e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_sb98_1a_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.636913334061979e+00, -4.541057750340642e+00, -4.406668114794838e+00, -4.220343037513146e+00, -3.966082899472506e+00, -3.626826784763673e+00, -3.188180424796702e+00, -2.645319584805846e+00, -2.014922451200136e+00, -1.364992507756946e+00, -8.766729891932282e-01, -7.012185272899256e-01, -6.147138776051745e-01, -4.929836719066666e-01, -3.337970310016647e-01, -1.886596759918834e-01, -1.001736821342858e-01, -3.627882532506851e-02, -6.408812581269801e-03, -6.061679656076775e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_sb98_1a_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.492985768731171e-06, -1.617969322122206e-06, -1.815934260604566e-06, -2.143087448878622e-06, -2.717923455445192e-06, -3.821805504688318e-06, -6.233380305215550e-06, -1.257653126533439e-05, -3.410729977083947e-05, -1.322481178501764e-04, -6.895430204899966e-04, -3.407347076787135e-03, -8.787569188665214e-03, -1.341162622942234e-02, -4.379735565874946e-02, -2.625739465237369e-01, -1.377636244895226e+00, -2.120199521494446e+00, -1.140143291250335e+00, -2.276780631291135e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

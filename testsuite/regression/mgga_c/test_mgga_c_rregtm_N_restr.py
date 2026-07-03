
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_rregtm_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rregtm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.650614430755276e-02, -2.645881781408068e-02, -2.638867559528272e-02, -2.628337454914504e-02, -2.612244278672018e-02, -2.587070660406489e-02, -2.546846990819262e-02, -2.486386603641430e-02, -2.499266071035430e-02, -3.107155158510426e-02, -2.937259453509340e-02, -4.723541613336868e-02, -5.400416953950712e-02, -3.994910911614630e-02, -2.926152371035273e-02, -1.880985179330156e-02, -9.249068211195394e-03, -2.994999074586778e-03, -4.627093054488736e-04, -2.284445110954119e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_rregtm_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rregtm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.904445185212276e-02, -2.909248068456223e-02, -2.916945764216172e-02, -2.930092487137214e-02, -2.955150739753939e-02, -3.012977553023342e-02, -3.195104510389364e-02, -4.049702495851577e-02, -8.524109835949072e-02, -8.271725370162322e-02, -5.610753229272394e-02, -7.971928127175625e-02, -7.551893642363586e-02, -6.337089743097712e-02, -5.677640938458989e-02, -3.542404379489865e-02, -1.656021222579212e-02, -5.524200033433358e-03, -8.902248566969919e-04, -4.514249216080416e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rregtm_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rregtm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.632529599510765e-08, 2.944984993845477e-08, 3.473347116339747e-08, 4.444748020105791e-08, 6.494031819866863e-08, 1.197096142799758e-07, 3.393379952941237e-07, 1.937518190386969e-06, 2.005691356950569e-05, 4.713997090751650e-05, 6.436734304213257e-05, 2.186010818669280e-03, 7.688093082327923e-03, 1.721445044695721e-02, 4.395727463790787e-02, 8.910163062366055e-02, 3.210617256556098e-01, 3.908794913251412e+00, 8.118486872299853e+01, 3.212383777271675e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rregtm_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rregtm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.729032925042162e-06, -4.486089681086778e-06, -5.856246605119440e-06, -8.601181840264352e-06, -1.496593456032520e-05, -3.313722483120544e-05, -1.021300411589043e-04, -4.685580122683563e-04, -2.537313842990919e-03, -1.732096266424229e-03, 5.438318875387195e-05, 1.781766708186218e-04, -1.665666291026244e-03, -1.517072967541798e-02, -1.322336957304308e-02, -1.134071975068660e-03, 1.109927310266490e-03, 2.001805288989078e-04, 7.759990952978232e-06, 2.740704196233763e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

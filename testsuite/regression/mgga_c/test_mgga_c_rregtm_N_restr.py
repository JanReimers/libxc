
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.650614430755275e-02, -2.645881781408067e-02, -2.638867559528272e-02, -2.628337454914504e-02, -2.612244278672018e-02, -2.587070660406489e-02, -2.546846990819262e-02, -2.486386603641430e-02, -2.499266071035428e-02, -3.107155158510424e-02, -2.937259453509341e-02, -4.723541613336867e-02, -5.400416953950712e-02, -3.994910911614630e-02, -2.926152371035271e-02, -1.880985179330155e-02, -9.249068211195390e-03, -2.994999074586775e-03, -4.627093054488727e-04, -2.284445110954114e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.904445185212275e-02, -2.909248068456223e-02, -2.916945764216172e-02, -2.930092487137215e-02, -2.955150739753938e-02, -3.012977553023341e-02, -3.195104510389371e-02, -4.049702495851600e-02, -8.524109835949062e-02, -8.271725370162325e-02, -5.610753229272397e-02, -7.971928127175625e-02, -7.551893642363584e-02, -6.337089743097711e-02, -5.677640938458984e-02, -3.542404379489862e-02, -1.656021222579209e-02, -5.524200033433366e-03, -8.902248566969935e-04, -4.514249216080428e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.632529599510755e-08, 2.944984993845488e-08, 3.473347116339735e-08, 4.444748020105792e-08, 6.494031819866803e-08, 1.197096142799746e-07, 3.393379952941297e-07, 1.937518190387005e-06, 2.005691356950564e-05, 4.713997090751657e-05, 6.436734304213250e-05, 2.186010818669281e-03, 7.688093082327926e-03, 1.721445044695722e-02, 4.395727463790775e-02, 8.910163062366072e-02, 3.210617256556052e-01, 3.908794913251462e+00, 8.118486872299316e+01, 3.212383777271673e+03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.729032925042021e-06, -4.486089681086931e-06, -5.856246605119267e-06, -8.601181840264337e-06, -1.496593456032460e-05, -3.313722483120454e-05, -1.021300411589072e-04, -4.685580122683665e-04, -2.537313842990913e-03, -1.732096266424235e-03, 5.438318875387279e-05, 1.781766708186209e-04, -1.665666291026265e-03, -1.517072967541799e-02, -1.322336957304301e-02, -1.134071975068690e-03, 1.109927310266524e-03, 2.001805288988947e-04, 7.759990952988551e-06, 2.740704196151714e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

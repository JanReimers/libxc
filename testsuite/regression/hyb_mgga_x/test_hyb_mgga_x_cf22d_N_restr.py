
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_cf22d_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_cf22d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.969108080490334e-01, 4.282854361450752e-01, 2.067648509735662e-01, -7.065300221561648e-02, -3.915962457287356e-01, -7.143279401940285e-01, -9.617925655732013e-01, -1.072517411257361e+00, -1.158913349308444e+00, -1.388195729762963e+00, -1.139394857698049e+00, -4.728240921405996e-01, -2.945233284561996e-01, -2.529938375823438e-01, -2.328516741589818e-01, -1.492608159079142e-01, -3.160177717484781e-02, 4.830731627650148e-04, 1.298608141701878e-04, -2.294820903372762e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_cf22d_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_cf22d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.364135107826291e+00, 7.756577702645640e+00, 6.916310225308171e+00, 5.781002792093311e+00, 4.309703003306712e+00, 2.550996949496746e+00, 7.882069724261037e-01, -3.045810236485120e-01, -1.213154694858889e-01, 2.413153034297679e-01, -3.050590592111526e-01, -4.304736378287959e-01, -2.333184493983282e-01, -1.610011716053780e-01, -1.216204641423236e-01, -1.495426580017238e-01, -7.837409183093072e-02, -2.687647150746325e-03, 1.820841638861272e-04, 3.990713910805166e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_cf22d_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_cf22d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.346227988670577e-05, -3.427858583527053e-05, -3.533968746459074e-05, -3.657959574708590e-05, -3.760841637905242e-05, -3.705009958498784e-05, -3.091454741413533e-05, -1.140809378339815e-05, 5.082649089780274e-06, -2.879422810416664e-04, -2.544720632673797e-03, -1.252400102444218e-02, -9.308656426106090e-03, -1.727267605126090e-02, -1.538748789943264e-01, -9.148821762038113e-01, -1.399363920496296e+00, 6.810240520489661e-01, 2.374203193649760e+00, 2.968709023962083e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_cf22d_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_cf22d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.006113199870566e-01, -9.472744924581900e-02, -8.644384319661645e-02, -7.501916430561405e-02, -5.994140998343145e-02, -4.195906995716477e-02, -2.558519312549404e-02, -2.183517743557110e-02, -3.710156091420520e-02, -3.792925134630445e-02, -1.259030004584763e-02, -9.255073341743037e-03, -5.383110474654199e-02, -7.653696750536002e-02, -1.851970141380307e-02, 7.559441272795869e-02, 4.269085427171309e-02, 3.171333478855925e-03, 3.572690681121855e-05, 5.453059750465419e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

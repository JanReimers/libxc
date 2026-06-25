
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
    ref_tgt = ns.full_like(tgt, ns.asarray([5.969108080490337e-01, 4.282854361450747e-01, 2.067648509735649e-01, -7.065300221561251e-02, -3.915962457287354e-01, -7.143279401940278e-01, -9.617925655732006e-01, -1.072517411257361e+00, -1.158913349308444e+00, -1.388195729762963e+00, -1.139394857698048e+00, -4.728240921405994e-01, -2.945233284561996e-01, -2.529938375823438e-01, -2.328516741589818e-01, -1.492608159079142e-01, -3.160177717484783e-02, 4.830731627650940e-04, 1.298608141701859e-04, -2.294820903367443e-07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.364135107826289e+00, 7.756577702645632e+00, 6.916310225308171e+00, 5.781002792093310e+00, 4.309703003306709e+00, 2.550996949496748e+00, 7.882069724261077e-01, -3.045810236485111e-01, -1.213154694858880e-01, 2.413153034297664e-01, -3.050590592111512e-01, -4.304736378287954e-01, -2.333184493983281e-01, -1.610011716053781e-01, -1.216204641423234e-01, -1.495426580017238e-01, -7.837409183093087e-02, -2.687647150746043e-03, 1.820841638860108e-04, 3.990713910717523e-07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.346227988670576e-05, -3.427858583527052e-05, -3.533968746459076e-05, -3.657959574708591e-05, -3.760841637905240e-05, -3.705009958498785e-05, -3.091454741413535e-05, -1.140809378339814e-05, 5.082649089780284e-06, -2.879422810416667e-04, -2.544720632673800e-03, -1.252400102444220e-02, -9.308656426106088e-03, -1.727267605126091e-02, -1.538748789943264e-01, -9.148821762038090e-01, -1.399363920496332e+00, 6.810240520496553e-01, 2.374203193680408e+00, 2.968709026835875e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.006113199870566e-01, -9.472744924581886e-02, -8.644384319661655e-02, -7.501916430561395e-02, -5.994140998343139e-02, -4.195906995716482e-02, -2.558519312549406e-02, -2.183517743557111e-02, -3.710156091420518e-02, -3.792925134630445e-02, -1.259030004584763e-02, -9.255073341743070e-03, -5.383110474654201e-02, -7.653696750535993e-02, -1.851970141380305e-02, 7.559441272795848e-02, 4.269085427171298e-02, 3.171333478855802e-03, 3.572690681120097e-05, 5.453059750535547e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

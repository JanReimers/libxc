
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_cam_qtp_01_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_qtp_01", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.313773358161396e+00, -9.091488035202722e-01, -1.485156713616605e-01, -3.988904072439974e-02, -5.673632772722993e-03, -3.044661346357897e-03, -5.661550944004586e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_cam_qtp_01_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_qtp_01", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.677432245528071e+00, -1.678879925136862e+00, -1.132033813389754e+00, -1.132900978414182e+00, -2.881002195828723e-01, -2.883975563572588e-01, -6.635737673983130e-02, -9.161197900361839e-02, -9.291464783834249e-03, -3.911643297009668e-02, -3.905870546926225e-03, -3.996623687591323e-03, -5.492216192519972e-05, -1.315393483774537e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_cam_qtp_01_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_qtp_01", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.747708468789581e-04, 4.178252337481369e-06, -1.743017573591559e-04, -5.950648095751227e-04, 2.917553431398871e-05, -5.937584558359180e-04, 4.386745832092833e-03, 3.819010290868950e-02, 4.549429762507093e-03, -3.957089623601717e-01, 3.676907815562432e+00, 2.758783208468010e+00, -2.476708454401083e-01, 1.885551787463728e+01, 1.414163995060172e+01, 3.263191418164081e-02, 6.348877857422126e-02, 3.280394608419626e-02, -3.023691767413510e-09, 0.000000000000000e+00, -1.462750237689314e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

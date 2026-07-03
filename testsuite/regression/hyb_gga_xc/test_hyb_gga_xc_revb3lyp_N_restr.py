
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_revb3lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_revb3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.511513157636710e+00, -3.445582555426742e+00, -3.353240495230548e+00, -3.225412108382323e+00, -3.051411794308148e+00, -2.820201549771876e+00, -2.523343257929150e+00, -2.160220976406149e+00, -1.744649646897119e+00, -1.306888921036544e+00, -8.810438708151681e-01, -5.780724326566666e-01, -4.977548585811766e-01, -4.170359150524049e-01, -3.035339882504041e-01, -1.878990092959329e-01, -1.036458777590818e-01, -7.004682605392225e-02, -4.182419712943761e-02, -2.755482409578482e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_revb3lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_revb3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.406305921881592e+00, -4.315507087795122e+00, -4.188256851628761e+00, -4.011950233104326e+00, -3.771662560430402e+00, -3.451837563520609e+00, -3.040436634013953e+00, -2.536953997419040e+00, -1.965578938972398e+00, -1.393094666643482e+00, -9.304762688019312e-01, -7.082756721600694e-01, -6.312051434202587e-01, -5.068900340715736e-01, -3.521948645422636e-01, -2.156378506704872e-01, -1.094896596356056e-01, -3.892034284395623e-02, -1.410997292227644e-02, -4.930109856302620e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_revb3lyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_revb3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.724431047304113e-06, -2.936328806038485e-06, -3.269116256670416e-06, -3.811950186084469e-06, -4.746386736549318e-06, -6.481950456301877e-06, -1.006662400932779e-05, -1.863259156859921e-05, -4.348684896769547e-05, -1.359072390235696e-04, -6.305898831171664e-04, -4.176751808544794e-03, -8.355850113318991e-03, -1.533356447875425e-02, -4.488681922970574e-02, -1.655371314610280e-01, -1.126079860152076e+00, -1.175546575785686e+02, -1.130813948743911e+04, -6.723784619506616e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

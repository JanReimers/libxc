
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.511513157636710e+00, -3.445582555426743e+00, -3.353240495230549e+00, -3.225412108382323e+00, -3.051411794308148e+00, -2.820201549771876e+00, -2.523343257929150e+00, -2.160220976406149e+00, -1.744649646897120e+00, -1.306888921036545e+00, -8.810438708151681e-01, -5.780724326566666e-01, -4.977548585811766e-01, -4.170359150524049e-01, -3.035339882504041e-01, -1.878990092959328e-01, -1.036458777590819e-01, -7.004682605392225e-02, -4.182419712943761e-02, -2.755482409578481e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.406305921881593e+00, -4.315507087795122e+00, -4.188256851628762e+00, -4.011950233104326e+00, -3.771662560430403e+00, -3.451837563520609e+00, -3.040436634013953e+00, -2.536953997419040e+00, -1.965578938972398e+00, -1.393094666643482e+00, -9.304762688019315e-01, -7.082756721600694e-01, -6.312051434202587e-01, -5.068900340715736e-01, -3.521948645422637e-01, -2.156378506704871e-01, -1.094896596356056e-01, -3.892034284395625e-02, -1.410997292227644e-02, -4.930109856302597e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.724431047304112e-06, -2.936328806038486e-06, -3.269116256670416e-06, -3.811950186084467e-06, -4.746386736549317e-06, -6.481950456301877e-06, -1.006662400932779e-05, -1.863259156859921e-05, -4.348684896769546e-05, -1.359072390235696e-04, -6.305898831171665e-04, -4.176751808544791e-03, -8.355850113318986e-03, -1.533356447875425e-02, -4.488681922970573e-02, -1.655371314610278e-01, -1.126079860152075e+00, -1.175546575785685e+02, -1.130813948743912e+04, -6.723784619506612e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

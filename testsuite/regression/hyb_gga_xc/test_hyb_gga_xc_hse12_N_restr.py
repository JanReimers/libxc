
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hse12_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.030326957070705e+00, -2.973432840211581e+00, -2.893791528268785e+00, -2.783635449155047e+00, -2.633853871972536e+00, -2.435529985737968e+00, -2.181719959426514e+00, -1.872801711568093e+00, -1.519192126163120e+00, -1.139919299278412e+00, -7.710215793475073e-01, -5.162220304603695e-01, -4.549958636051317e-01, -3.782366215119142e-01, -2.774533137512261e-01, -1.791047600408170e-01, -9.903073560314685e-02, -4.027657346764756e-02, -8.765785900669384e-03, -9.701587789273452e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hse12_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.826325681082517e+00, -3.745552776786357e+00, -3.632278974029534e+00, -3.475360372213881e+00, -3.262683319932271e+00, -2.972226285590336e+00, -2.603268821804387e+00, -2.158458197534845e+00, -1.682468431294607e+00, -1.215953766628226e+00, -7.978032621764763e-01, -6.476533951790199e-01, -5.896635573058213e-01, -4.708804781987342e-01, -3.308290349764698e-01, -1.857133608781905e-01, -1.120748179067160e-01, -5.195502345397734e-02, -1.168117528870401e-02, -1.293538409422490e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse12_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.018076945997718e-06, -2.209413861044960e-06, -2.513806332687984e-06, -3.016807143923585e-06, -3.877843062224441e-06, -5.689416419692850e-06, -9.431460010678045e-06, -1.838276213699601e-05, -4.145421521270893e-05, -1.178893562582252e-04, -5.875494813199164e-04, -1.858876658053126e-03, 4.682291422780632e-04, -6.704010211625979e-03, -2.628806848582266e-02, -2.466966218697115e-01, -1.032729413335383e+00, -8.016020582315265e-01, 6.036659647644314e-03, 1.504923909089709e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

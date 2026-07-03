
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.030326957070703e+00, -2.973432840211580e+00, -2.893791528268784e+00, -2.783635449155044e+00, -2.633853871972534e+00, -2.435529985737968e+00, -2.181719959426516e+00, -1.872801711568094e+00, -1.519192126163120e+00, -1.139919299278411e+00, -7.710215793475075e-01, -5.162220304603699e-01, -4.549958636051324e-01, -3.782366215119146e-01, -2.774533137512258e-01, -1.791047600408170e-01, -9.903073560314686e-02, -4.027657346764754e-02, -8.765785900666914e-03, -9.701587789273439e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.826325681082505e+00, -3.745552776786348e+00, -3.632278974029524e+00, -3.475360372213863e+00, -3.262683319932269e+00, -2.972226285590333e+00, -2.603268821804388e+00, -2.158458197534852e+00, -1.682468431294600e+00, -1.215953766628222e+00, -7.978032621764762e-01, -6.476533951790221e-01, -5.896635573058251e-01, -4.708804781987364e-01, -3.308290349764678e-01, -1.857133608781906e-01, -1.120748179067160e-01, -5.195502345397733e-02, -1.168117528878766e-02, -1.293538409422488e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.018076945997823e-06, -2.209413861045028e-06, -2.513806332688065e-06, -3.016807143923837e-06, -3.877843062224409e-06, -5.689416419692909e-06, -9.431460010678041e-06, -1.838276213699560e-05, -4.145421521270949e-05, -1.178893562582263e-04, -5.875494813199147e-04, -1.858876658052944e-03, 4.682291422791821e-04, -6.704010211625389e-03, -2.628806848582396e-02, -2.466966218697124e-01, -1.032729413335379e+00, -8.016020582315136e-01, 6.036659648617305e-03, 1.504923909089709e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

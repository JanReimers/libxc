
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.030326957070704e+00, -2.973432840211581e+00, -2.893791528268783e+00, -2.783635449155044e+00, -2.633853871972535e+00, -2.435529985737968e+00, -2.181719959426514e+00, -1.872801711568095e+00, -1.519192126163119e+00, -1.139919299278412e+00, -7.710215793475075e-01, -5.162220304603697e-01, -4.549958636051321e-01, -3.782366215119143e-01, -2.774533137512258e-01, -1.791047600408169e-01, -9.903073560314683e-02, -4.027657346764751e-02, -8.765785900672609e-03, -9.701587789273442e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.826325681082503e+00, -3.745552776786348e+00, -3.632278974029517e+00, -3.475360372213865e+00, -3.262683319932271e+00, -2.972226285590335e+00, -2.603268821804385e+00, -2.158458197534860e+00, -1.682468431294599e+00, -1.215953766628226e+00, -7.978032621764765e-01, -6.476533951790223e-01, -5.896635573058249e-01, -4.708804781987359e-01, -3.308290349764680e-01, -1.857133608781904e-01, -1.120748179067159e-01, -5.195502345397731e-02, -1.168117528865007e-02, -1.293538409422488e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.018076945997859e-06, -2.209413861045034e-06, -2.513806332688089e-06, -3.016807143923780e-06, -3.877843062224405e-06, -5.689416419692866e-06, -9.431460010678082e-06, -1.838276213699525e-05, -4.145421521270947e-05, -1.178893562582250e-04, -5.875494813199136e-04, -1.858876658052932e-03, 4.682291422792827e-04, -6.704010211625408e-03, -2.628806848582359e-02, -2.466966218697121e-01, -1.032729413335386e+00, -8.016020582315118e-01, 6.036659647644314e-03, 1.504921070160566e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

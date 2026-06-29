
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b1lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b1lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.303378167236378e+00, -3.241911219993130e+00, -3.155834410031807e+00, -3.036706709397615e+00, -2.874606455095747e+00, -2.659322405122290e+00, -2.383128949199353e+00, -2.045644878722575e+00, -1.659727383895794e+00, -1.251732135686942e+00, -8.448057725646780e-01, -5.422622305906147e-01, -4.646763697336282e-01, -3.906117133374201e-01, -2.851072642617913e-01, -1.761254231601981e-01, -9.762815788854430e-02, -7.130288678866338e-02, -4.475941390308297e-02, -3.053360020263734e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b1lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b1lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.101686830380212e+00, -4.016476644685133e+00, -3.897063049109823e+00, -3.731624421177683e+00, -3.506173540101815e+00, -3.206160317346839e+00, -2.820419190030144e+00, -2.348850918026119e+00, -1.815225255784960e+00, -1.284666025641166e+00, -8.603189757433229e-01, -6.567684304125002e-01, -5.864305103236366e-01, -4.692645274814435e-01, -3.254297714023072e-01, -2.008879199633374e-01, -1.022395015233365e-01, -3.465813457531913e-02, -1.318116395131375e-02, -5.113567463263561e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b1lyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b1lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.046565495612115e-06, -3.283417783733307e-06, -3.655375432890911e-06, -4.262050202761709e-06, -5.306241094826927e-06, -7.245227688488214e-06, -1.124852989244409e-05, -2.080798448487754e-05, -4.850215279692115e-05, -1.510923119888833e-04, -6.966058790758799e-04, -4.630614845875919e-03, -9.266221142468757e-03, -1.691530818671155e-02, -4.875806514890474e-02, -1.678370201269432e-01, -1.007697173283739e+00, -1.312779063165897e+02, -1.265836509787956e+04, -7.526624574074570e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_vwn_3_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn_3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.185824111041209e-01, -1.179948579179803e-01, -1.171517402045460e-01, -1.159432742143996e-01, -1.142140730362044e-01, -1.117459656347623e-01, -1.082364208735579e-01, -1.032750321795208e-01, -9.633539411103000e-02, -8.690347401572220e-02, -7.558765451071972e-02, -6.763486596716868e-02, -6.431845541102726e-02, -5.915359033637712e-02, -5.046522676057628e-02, -3.859808808378642e-02, -2.477698306709390e-02, -1.175955052319233e-02, -3.353399297887107e-03, -4.454830836829643e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_vwn_3_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn_3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.281844970089495e-01, -1.275874295610540e-01, -1.267304650055300e-01, -1.255017456641819e-01, -1.237427102045494e-01, -1.212302148673412e-01, -1.176537010166023e-01, -1.125893229066589e-01, -1.054874301312928e-01, -9.579531430810051e-02, -8.409315737719919e-02, -7.580841680547018e-02, -7.233593493934920e-02, -6.690427618596159e-02, -5.769113963470408e-02, -4.491095884768394e-02, -2.961921641404514e-02, -1.458205703580525e-02, -4.316809613949939e-03, -5.873120727295064e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

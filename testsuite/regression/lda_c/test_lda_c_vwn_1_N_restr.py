
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_vwn_1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.185824111041214e-01, -1.179948579179803e-01, -1.171517402045460e-01, -1.159432742143992e-01, -1.142140730362048e-01, -1.117459656347623e-01, -1.082364208735579e-01, -1.032750321795206e-01, -9.633539411103001e-02, -8.690347401572220e-02, -7.558765451071973e-02, -6.763486596716868e-02, -6.431845541102742e-02, -5.915359033637702e-02, -5.046522676057628e-02, -3.859808808378647e-02, -2.477698306709390e-02, -1.175955052319236e-02, -3.353399297887108e-03, -4.454830836829652e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_vwn_1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.281844970089502e-01, -1.275874295610540e-01, -1.267304650055300e-01, -1.255017456641814e-01, -1.237427102045499e-01, -1.212302148673412e-01, -1.176537010166023e-01, -1.125893229066585e-01, -1.054874301312929e-01, -9.579531430810050e-02, -8.409315737719919e-02, -7.580841680547018e-02, -7.233593493934939e-02, -6.690427618596145e-02, -5.769113963470408e-02, -4.491095884768401e-02, -2.961921641404514e-02, -1.458205703580528e-02, -4.316809613949938e-03, -5.873120727295071e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

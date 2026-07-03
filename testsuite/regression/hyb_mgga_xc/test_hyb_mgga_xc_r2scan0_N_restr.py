
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_r2scan0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scan0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.689916838000782e+00, -3.615704590093141e+00, -3.511680596932539e+00, -3.367507565675809e+00, -3.170894586723429e+00, -2.908873287563186e+00, -2.570876195695367e+00, -2.154297060217181e+00, -1.671926303560464e+00, -1.152565268710483e+00, -6.563013063877716e-01, -4.802534228560635e-01, -4.797230662652068e-01, -3.995230823093524e-01, -2.736580852939118e-01, -1.496524563539139e-01, -5.944093092802049e-02, -1.615225156452585e-02, -2.246308463711214e-03, -1.066624112707402e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_r2scan0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scan0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.839432927986718e+00, -4.739852289365446e+00, -4.600257414704915e+00, -4.406749691403935e+00, -4.142753969846311e+00, -3.790639861313189e+00, -3.335694569723367e+00, -2.773328498269176e+00, -2.116547938973620e+00, -1.386901237961007e+00, -9.035866573406489e-01, -6.715357583705520e-01, -6.780446535980865e-01, -5.375529435860404e-01, -3.580567052593097e-01, -1.755200298045644e-01, -6.985229600632747e-02, -2.608519420782793e-02, -4.073571746673606e-03, -2.104401861555980e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_r2scan0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scan0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.260229774973158e-06, -2.437346678304198e-06, -2.716261562106015e-06, -3.173627798950141e-06, -3.969360430515995e-06, -5.479229875320245e-06, -8.728535707329371e-06, -1.714020015673657e-05, -4.692504631928327e-05, -2.476043283194217e-04, -4.750073147755453e-04, -7.877576761787476e-04, -6.294305286620668e-03, -1.340378966625850e-02, -6.273023623306899e-02, -6.656761750228297e-01, -3.728004096938518e+00, 6.867515313266304e+00, 2.883077399199308e+02, 1.586466236704028e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_r2scan0_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scan0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.388150806440456e-03, 3.441323023123904e-03, 3.519119338204044e-03, 3.634241317577704e-03, 3.807998456658052e-03, 4.078658126465698e-03, 4.517640013619323e-03, 5.270731890691047e-03, 6.834366795905242e-03, 1.239331113310300e-02, 6.803714077462430e-03, 4.845107624701668e-03, 2.673798436480843e-02, 2.863533718885187e-02, 4.102481752462173e-02, 7.152228821691994e-02, 3.674916791328452e-02, 1.778466132052195e-03, 6.542619253547378e-05, -6.092004184941756e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

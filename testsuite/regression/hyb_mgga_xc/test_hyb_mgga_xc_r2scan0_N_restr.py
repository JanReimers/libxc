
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.689916838000780e+00, -3.615704590093140e+00, -3.511680596932538e+00, -3.367507565675807e+00, -3.170894586723429e+00, -2.908873287563186e+00, -2.570876195695367e+00, -2.154297060217181e+00, -1.671926303560464e+00, -1.152565268710483e+00, -6.563013063877714e-01, -4.802534228560635e-01, -4.797230662652067e-01, -3.995230823093522e-01, -2.736580852939118e-01, -1.496524563539138e-01, -5.944093092802048e-02, -1.615225156452584e-02, -2.246308463711213e-03, -1.066624112707402e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.839432927986716e+00, -4.739852289365444e+00, -4.600257414704914e+00, -4.406749691403934e+00, -4.142753969846312e+00, -3.790639861313189e+00, -3.335694569723366e+00, -2.773328498269175e+00, -2.116547938973619e+00, -1.386901237961006e+00, -9.035866573406357e-01, -6.715357583705520e-01, -6.780446535980863e-01, -5.375529435860403e-01, -3.580567052593097e-01, -1.755200298045645e-01, -6.985229600632731e-02, -2.608519420782796e-02, -4.073571746673606e-03, -2.104401861555975e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.260229774973159e-06, -2.437346678304196e-06, -2.716261562106016e-06, -3.173627798950140e-06, -3.969360430515998e-06, -5.479229875320250e-06, -8.728535707329379e-06, -1.714020015673658e-05, -4.692504631928330e-05, -2.476043283194217e-04, -4.750073147755913e-04, -7.877576761787480e-04, -6.294305286620672e-03, -1.340378966625849e-02, -6.273023623306916e-02, -6.656761750228296e-01, -3.728004096938545e+00, 6.867515313266502e+00, 2.883077399199317e+02, 1.586466236704007e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.388150806440459e-03, 3.441323023123904e-03, 3.519119338204045e-03, 3.634241317577704e-03, 3.807998456658055e-03, 4.078658126465701e-03, 4.517640013619326e-03, 5.270731890691055e-03, 6.834366795905247e-03, 1.239331113310300e-02, 6.803714077462767e-03, 4.845107624701669e-03, 2.673798436480845e-02, 2.863533718885187e-02, 4.102481752462182e-02, 7.152228821691994e-02, 3.674916791328471e-02, 1.778466132052145e-03, 6.542619253547172e-05, -6.092004184941119e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

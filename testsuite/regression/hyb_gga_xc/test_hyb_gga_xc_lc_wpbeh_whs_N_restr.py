
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_wpbeh_whs_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbeh_whs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.123536053350748e+00, -3.061213164713090e+00, -2.973932529211358e+00, -2.853131012924724e+00, -2.688746582029987e+00, -2.470445704483548e+00, -2.190512914144732e+00, -1.849025425168528e+00, -1.460513644780355e+00, -1.054725960351102e+00, -6.569733568565364e-01, -3.868186676559067e-01, -3.266228472607855e-01, -2.433603205518088e-01, -1.382590243277921e-01, -5.054108109361000e-02, -6.447453869762197e-03, -1.308158902991683e-04, -1.056050011297206e-06, -1.421510780077531e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_wpbeh_whs_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbeh_whs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.999807866371647e+00, -3.913046703951160e+00, -3.791361945319002e+00, -3.622574830255107e+00, -3.392145211499027e+00, -3.084663589341734e+00, -2.687669831795733e+00, -2.199366657521202e+00, -1.642581029917206e+00, -1.094380940192252e+00, -6.660456278855157e-01, -5.408238673947934e-01, -4.713899134594161e-01, -3.564187644249206e-01, -2.023884860780560e-01, -6.824004144295377e-02, -1.194563850594139e-02, -2.868377092289953e-04, -2.131329156156613e-06, -2.843639718304175e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_wpbeh_whs_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbeh_whs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.147115231718040e-06, -2.332509278986673e-06, -2.626285203165327e-06, -3.111635810416633e-06, -3.962385939019851e-06, -5.583195053208489e-06, -9.049729741954907e-06, -1.772281656373725e-05, -4.431552062731398e-05, -1.455370541982128e-04, -6.912931159825956e-04, -6.339795459197857e-04, 2.788342945423114e-03, 8.797544545622593e-04, -1.007458381187677e-02, -1.060463633543865e-01, -1.123394898562561e-01, 4.421879042502816e-02, 6.035413681756487e-03, 1.504920058621102e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

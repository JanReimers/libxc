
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.123536053350747e+00, -3.061213164713090e+00, -2.973932529211358e+00, -2.853131012924724e+00, -2.688746582029989e+00, -2.470445704483549e+00, -2.190512914144732e+00, -1.849025425168528e+00, -1.460513644780356e+00, -1.054725960351102e+00, -6.569733568565364e-01, -3.868186676559067e-01, -3.266228472607856e-01, -2.433603205518087e-01, -1.382590243277921e-01, -5.054108109361008e-02, -6.447453869762194e-03, -1.308158902991681e-04, -1.056050011297747e-06, -1.421510780011689e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.999807866371646e+00, -3.913046703951160e+00, -3.791361945319002e+00, -3.622574830255108e+00, -3.392145211499029e+00, -3.084663589341735e+00, -2.687669831795733e+00, -2.199366657521202e+00, -1.642581029917206e+00, -1.094380940192251e+00, -6.660456278855148e-01, -5.408238673947934e-01, -4.713899134594162e-01, -3.564187644249204e-01, -2.023884860780560e-01, -6.824004144295369e-02, -1.194563850594138e-02, -2.868377092289844e-04, -2.131329156165901e-06, -2.843639718589757e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.147115231718040e-06, -2.332509278986674e-06, -2.626285203165325e-06, -3.111635810416636e-06, -3.962385939019843e-06, -5.583195053208485e-06, -9.049729741954910e-06, -1.772281656373727e-05, -4.431552062731404e-05, -1.455370541982129e-04, -6.912931159825949e-04, -6.339795459197844e-04, 2.788342945423117e-03, 8.797544545622489e-04, -1.007458381187674e-02, -1.060463633543861e-01, -1.123394898562575e-01, 4.421879042502840e-02, 6.035413681755496e-03, 1.504922897550245e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

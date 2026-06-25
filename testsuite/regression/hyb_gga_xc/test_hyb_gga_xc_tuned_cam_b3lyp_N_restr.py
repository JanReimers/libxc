
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_tuned_cam_b3lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_tuned_cam_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.967807904489972e+00, -3.892209790170507e+00, -3.786332142201875e+00, -3.639775445322016e+00, -3.440297750900258e+00, -3.175255634399696e+00, -2.834967569783207e+00, -2.418590670651279e+00, -1.941231472343300e+00, -1.434723764386359e+00, -9.335115933071747e-01, -5.800159391491231e-01, -4.885027428211992e-01, -3.953766426587789e-01, -2.624017696083900e-01, -1.216482811681929e-01, -1.874204005518873e-02, -5.871956937366902e-03, -1.384091519798137e-03, -1.675950609211990e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_tuned_cam_b3lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_tuned_cam_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.956996393569351e+00, -4.852532212330497e+00, -4.706145288718067e+00, -4.503356621300636e+00, -4.227048437345863e+00, -3.859445655480715e+00, -3.386984006735860e+00, -2.809756878125769e+00, -2.157110660533747e+00, -1.508237142053460e+00, -9.877170499074190e-01, -7.305385552421707e-01, -6.416485781749405e-01, -5.031237334060568e-01, -3.344492517504550e-01, -1.911935945841745e-01, -7.235748564430619e-02, -8.412957790148836e-03, -1.817677214057593e-03, -2.221443642546256e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_tuned_cam_b3lyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_tuned_cam_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.642670637442559e-06, -3.923844337823350e-06, -4.365042226317422e-06, -5.083772388172794e-06, -6.318561379920830e-06, -8.605031792596597e-06, -1.330487749335931e-05, -2.444642743992078e-05, -5.632225989702374e-05, -1.716965775040156e-04, -7.562239385876283e-04, -4.713022551430513e-03, -9.121735811496470e-03, -1.550639766348782e-02, -3.480652635636076e-02, 3.824619860454653e-02, 3.153615368930861e+00, 4.214798912951008e+00, -6.093766739957359e-04, -1.375182771579510e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

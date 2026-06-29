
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.967807904489972e+00, -3.892209790170508e+00, -3.786332142201875e+00, -3.639775445322016e+00, -3.440297750900258e+00, -3.175255634399696e+00, -2.834967569783207e+00, -2.418590670651280e+00, -1.941231472343300e+00, -1.434723764386360e+00, -9.335115933071747e-01, -5.800159391491231e-01, -4.885027428211994e-01, -3.953766426587789e-01, -2.624017696083900e-01, -1.216482811681930e-01, -1.874204005518876e-02, -5.871956937366970e-03, -1.384091519798137e-03, -1.675950609211991e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.956996393569351e+00, -4.852532212330499e+00, -4.706145288718068e+00, -4.503356621300637e+00, -4.227048437345863e+00, -3.859445655480714e+00, -3.386984006735861e+00, -2.809756878125770e+00, -2.157110660533747e+00, -1.508237142053461e+00, -9.877170499074188e-01, -7.305385552421707e-01, -6.416485781749407e-01, -5.031237334060568e-01, -3.344492517504550e-01, -1.911935945841745e-01, -7.235748564430622e-02, -8.412957790149668e-03, -1.817677214057592e-03, -2.221443642546257e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.642670637442561e-06, -3.923844337823350e-06, -4.365042226317422e-06, -5.083772388172796e-06, -6.318561379920827e-06, -8.605031792596596e-06, -1.330487749335932e-05, -2.444642743992079e-05, -5.632225989702372e-05, -1.716965775040157e-04, -7.562239385876283e-04, -4.713022551430515e-03, -9.121735811496470e-03, -1.550639766348782e-02, -3.480652635636075e-02, 3.824619860454648e-02, 3.153615368930859e+00, 4.214798912951912e+00, -6.093766739942674e-04, -1.375182771579510e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

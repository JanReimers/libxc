
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_gas22_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_gas22", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.230122287710604e+00, -4.130724212983415e+00, -3.991572900039664e+00, -3.799205154239861e+00, -3.538251492845875e+00, -3.194349363721887e+00, -2.760928905396019e+00, -2.250027400372179e+00, -1.698854721695326e+00, -1.164940548423025e+00, -7.212015001907685e-01, -4.507277636455654e-01, -3.925463105415358e-01, -2.973861756254243e-01, -1.863618887639130e-01, -8.889751169545629e-02, -6.678540493585547e-02, -6.114735366466979e-02, -3.272925285396624e-02, -1.284855512604001e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_gas22_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_gas22", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.013685472313030e+00, -5.878923781866970e+00, -5.687997626079650e+00, -5.419231424951719e+00, -5.044622822749649e+00, -4.531550166923866e+00, -3.853818990051722e+00, -3.026207876922189e+00, -2.145865739680278e+00, -1.337260778779710e+00, -7.359963594001011e-01, -6.202873661335722e-01, -5.556612284851525e-01, -3.951938381805253e-01, -2.433572355648758e-01, -1.075688241175494e-01, -3.529313531004437e-02, -4.540058800642539e-02, -2.345803683941936e-02, -7.099039566976040e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_gas22_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_gas22", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.833298043187006e-06, -3.041422376235532e-06, -3.375992451474144e-06, -3.942049692726818e-06, -4.972543116747328e-06, -7.046163091119814e-06, -1.177496738684030e-05, -2.412200693888725e-05, -6.059061912883409e-05, -1.790496815164940e-04, -6.892146167742030e-04, -5.252195703145664e-04, 5.436048956032939e-04, -5.845800338645945e-03, -2.452596460254263e-02, 1.567355574298499e-01, 1.375522495349694e+00, -4.049693074324507e+01, -4.989487437326683e+03, -2.091917862018633e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_gas22_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_gas22", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.363629127556731e-02, 1.367528898857046e-02, 1.369485735735145e-02, 1.364795501221171e-02, 1.343249644063656e-02, 1.286117667251262e-02, 1.170421665228340e-02, 9.999304693804893e-03, 8.196993839583964e-03, 5.090872339800942e-03, 1.525542914180552e-04, 1.034819697724267e-03, -4.511421489528886e-04, -1.134167909653865e-02, -2.589783147005765e-03, -3.811610475163433e-02, -5.506762846494307e-02, -1.114863776768760e-02, -4.696044925708144e-04, -3.514068900247876e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

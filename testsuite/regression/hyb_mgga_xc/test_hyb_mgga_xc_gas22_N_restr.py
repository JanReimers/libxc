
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.230122287710602e+00, -4.130724212983413e+00, -3.991572900039662e+00, -3.799205154239861e+00, -3.538251492845876e+00, -3.194349363721887e+00, -2.760928905396019e+00, -2.250027400372177e+00, -1.698854721695325e+00, -1.164940548423025e+00, -7.212015001907681e-01, -4.507277636455653e-01, -3.925463105415357e-01, -2.973861756254242e-01, -1.863618887639130e-01, -8.889751169545625e-02, -6.678540493585551e-02, -6.114735366466977e-02, -3.272925285396636e-02, -1.284855512604001e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.013685472313028e+00, -5.878923781866967e+00, -5.687997626079648e+00, -5.419231424951718e+00, -5.044622822749650e+00, -4.531550166923866e+00, -3.853818990051723e+00, -3.026207876922188e+00, -2.145865739680277e+00, -1.337260778779710e+00, -7.359963594001008e-01, -6.202873661335719e-01, -5.556612284851525e-01, -3.951938381805251e-01, -2.433572355648757e-01, -1.075688241175492e-01, -3.529313531004501e-02, -4.540058800642600e-02, -2.345803683941922e-02, -7.099039566976177e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.833298043187007e-06, -3.041422376235529e-06, -3.375992451474146e-06, -3.942049692726817e-06, -4.972543116747319e-06, -7.046163091119806e-06, -1.177496738684031e-05, -2.412200693888724e-05, -6.059061912883411e-05, -1.790496815164940e-04, -6.892146167742022e-04, -5.252195703145555e-04, 5.436048956032960e-04, -5.845800338645846e-03, -2.452596460254262e-02, 1.567355574298496e-01, 1.375522495349693e+00, -4.049693074324494e+01, -4.989487437326689e+03, -2.091917862018633e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.363629127556730e-02, 1.367528898857045e-02, 1.369485735735144e-02, 1.364795501221171e-02, 1.343249644063656e-02, 1.286117667251263e-02, 1.170421665228340e-02, 9.999304693804886e-03, 8.196993839583961e-03, 5.090872339800944e-03, 1.525542914180512e-04, 1.034819697724247e-03, -4.511421489528863e-04, -1.134167909653864e-02, -2.589783147005729e-03, -3.811610475163428e-02, -5.506762846494308e-02, -1.114863776768718e-02, -4.696044925711754e-04, -3.514068900392943e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

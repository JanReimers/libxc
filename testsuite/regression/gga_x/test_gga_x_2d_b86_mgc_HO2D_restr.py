
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_2d_b86_mgc_HO2D_restr_1_zk():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b86_mgc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.488250394385861e-01, -8.488228771926720e-01, -8.488171898915701e-01, -8.488022531570284e-01, -8.487631192125891e-01, -8.486609872962153e-01, -8.483960954683816e-01, -8.477158003496453e-01, -8.459953884294940e-01, -8.417466304937037e-01, -8.316236909530774e-01, -8.087613786927671e-01, -7.610747287131868e-01, -6.728595390728138e-01, -5.369073305808389e-01, -3.682793039657174e-01, -1.865299128809634e-01, -5.984786451580235e-02, -1.207934416880213e-02, -1.238307003230168e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_2d_b86_mgc_HO2D_restr_1_vrho():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b86_mgc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.273237558061013e+00, -1.273234311107524e+00, -1.273225764894946e+00, -1.273203295047246e+00, -1.273144320967001e+00, -1.272989980821044e+00, -1.272587933182787e+00, -1.271548489893450e+00, -1.268893713726883e+00, -1.262244741046922e+00, -1.246099831017822e+00, -1.208728010157420e+00, -1.128220795887780e+00, -9.724846188813527e-01, -7.215781043800726e-01, -4.490008541689189e-01, -2.232925437389943e-01, -6.280212896754095e-02, -1.022897360614346e-02, -9.408274774259523e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_2d_b86_mgc_HO2D_restr_1_vsigma():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b86_mgc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.235115177706858e-03, -9.235185718384303e-03, -9.235371206863668e-03, -9.235858146433396e-03, -9.237133080638220e-03, -9.240457364883447e-03, -9.249069839354101e-03, -9.271170454723541e-03, -9.327120574426652e-03, -9.466310318936053e-03, -9.806075735972005e-03, -1.062451337287638e-02, -1.260632851763705e-02, -1.755731044219868e-02, -2.972503140016519e-02, -4.877529269376082e-02, -8.727925307416216e-02, -5.694373261866080e-01, -2.254276812133060e+01, -1.437637861777714e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

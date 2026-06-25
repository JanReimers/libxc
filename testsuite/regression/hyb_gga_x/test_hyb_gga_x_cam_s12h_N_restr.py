
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_x_cam_s12h_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_cam_s12h", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.191042488285431e+00, -3.128838056315976e+00, -3.041956665274584e+00, -2.922212850781589e+00, -2.760366182947619e+00, -2.547792409779238e+00, -2.279924761970311e+00, -1.960646514808415e+00, -1.602021058392676e+00, -1.214462887506606e+00, -8.071405039479933e-01, -4.699678922481231e-01, -3.972513787361390e-01, -3.287360768015251e-01, -2.439614975914881e-01, -1.558847282322504e-01, -7.801449054698691e-02, -2.626644493072425e-02, -5.476142688486500e-03, -6.056939027978553e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_x_cam_s12h_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_cam_s12h", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.072481886371579e+00, -3.977819586009899e+00, -3.844428653575598e+00, -3.658247095090143e+00, -3.402213762009160e+00, -3.058848827023635e+00, -2.619687701159356e+00, -2.108791941902305e+00, -1.601763688376080e+00, -1.166239665938469e+00, -7.785174665527861e-01, -5.637313044006886e-01, -5.248158357974257e-01, -3.778691184551087e-01, -2.419031516607235e-01, -1.553322192508927e-01, -9.276407918135408e-02, -3.449373282799550e-02, -7.296312111217992e-03, -8.075844583330850e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_x_cam_s12h_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_cam_s12h", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.061891493782798e-06, -2.330383299195883e-06, -2.771723733777747e-06, -3.536747627939335e-06, -4.958758774626059e-06, -7.838777152300372e-06, -1.423431046606787e-05, -2.957180937022823e-05, -6.879413273575050e-05, -1.869978715187307e-04, -8.222119124801962e-04, -5.639783156113983e-03, -4.297065168632291e-03, -2.476053230274104e-02, -8.311202713561078e-02, -2.913099630833225e-01, -7.780030915629810e-01, -1.207679110028876e+00, -1.437758574395577e+00, -1.586957452996924e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

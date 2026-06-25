
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mbr_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.204562767490216e+00, -4.127861375693990e+00, -4.020578396710951e+00, -3.872372376657395e+00, -3.671274211011726e+00, -3.405364539052000e+00, -3.066362925797259e+00, -2.654584583378783e+00, -2.180745041538413e+00, -1.665080426583472e+00, -1.141799719720669e+00, -7.045565529635003e-01, -5.569188399397275e-01, -4.755750946884269e-01, -3.609956912174911e-01, -2.387452500100823e-01, -1.424093840854338e-01, -8.240365004412559e-02, -4.974806086262144e-02, -3.167954860497948e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mbr_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.068486888399460e+00, -4.958035295636727e+00, -4.803165604254181e+00, -4.588505198968686e+00, -4.296045362047526e+00, -3.908101532490653e+00, -3.416150517247285e+00, -2.841320183707808e+00, -2.245332541939364e+00, -1.659798457916777e+00, -1.118093925266445e+00, -7.484811176396653e-01, -6.682233502198629e-01, -5.184780886535942e-01, -3.655957789617169e-01, -2.232406147855361e-01, -1.121750961534133e-01, -4.915649965198931e-02, -2.166724002661210e-02, -1.058335130648003e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbr_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.269352954146832e-06, -5.692371356964372e-06, -6.358882858066962e-06, -7.450343328453956e-06, -9.335716160538369e-06, -1.283204068276268e-05, -1.989483248607725e-05, -3.539762638480207e-05, -7.260961198027698e-05, -1.899432916585718e-04, -8.313645779320716e-04, -8.487238323081228e-03, -1.947090368797526e-02, -3.562805914551077e-02, -9.102320165319346e-02, -4.182981616244512e-01, -4.241767541408039e+00, -1.088167949272786e+02, -9.658888379952064e+03, -5.328421444843452e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbr_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.135058608083967e-03, -1.167159985427187e-03, -1.214615157379645e-03, -1.285372993192978e-03, -1.391645476526660e-03, -1.550665732962322e-03, -1.777609691960918e-03, -2.044786354785237e-03, -2.223613110267262e-03, -2.311943261061515e-03, -2.897532647434115e-03, -7.419013776287940e-03, -8.731753664999923e-03, -1.152893828259990e-02, -1.187015240120070e-02, -1.158145793795473e-02, -1.166273745527352e-02, -1.083289615743456e-02, -8.832914808972669e-03, -6.627325834390735e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

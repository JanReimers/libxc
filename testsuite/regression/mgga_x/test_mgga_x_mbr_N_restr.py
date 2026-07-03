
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.204562767490213e+00, -4.127861375693988e+00, -4.020578396710950e+00, -3.872372376657393e+00, -3.671274211011725e+00, -3.405364539051997e+00, -3.066362925797257e+00, -2.654584583378783e+00, -2.180745041538413e+00, -1.665080426583471e+00, -1.141799719720668e+00, -7.045565529634999e-01, -5.569188399397274e-01, -4.755750946884266e-01, -3.609956912174909e-01, -2.387452500100821e-01, -1.424093840854336e-01, -8.240365004412559e-02, -4.974806086262141e-02, -3.167954860497948e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.068486888399451e+00, -4.958035295636722e+00, -4.803165604254181e+00, -4.588505198968683e+00, -4.296045362047525e+00, -3.908101532490650e+00, -3.416150517247285e+00, -2.841320183707808e+00, -2.245332541939359e+00, -1.659798457916776e+00, -1.118093925266444e+00, -7.484811176396653e-01, -6.682233502198630e-01, -5.184780886535947e-01, -3.655957789617159e-01, -2.232406147855361e-01, -1.121750961534133e-01, -4.915649965198935e-02, -2.166724002661200e-02, -1.058335130648001e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.269352954146863e-06, -5.692371356964393e-06, -6.358882858066964e-06, -7.450343328453958e-06, -9.335716160538349e-06, -1.283204068276262e-05, -1.989483248607720e-05, -3.539762638480203e-05, -7.260961198027765e-05, -1.899432916585721e-04, -8.313645779320729e-04, -8.487238323081200e-03, -1.947090368797526e-02, -3.562805914551064e-02, -9.102320165319389e-02, -4.182981616244496e-01, -4.241767541408016e+00, -1.088167949272785e+02, -9.658888379952064e+03, -5.328421444843451e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.135058608083975e-03, -1.167159985427191e-03, -1.214615157379645e-03, -1.285372993192979e-03, -1.391645476526659e-03, -1.550665732962319e-03, -1.777609691960921e-03, -2.044786354785235e-03, -2.223613110267279e-03, -2.311943261061514e-03, -2.897532647434117e-03, -7.419013776287903e-03, -8.731753664999890e-03, -1.152893828259983e-02, -1.187015240120077e-02, -1.158145793795469e-02, -1.166273745527347e-02, -1.083289615743455e-02, -8.832914808972680e-03, -6.627325834390738e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

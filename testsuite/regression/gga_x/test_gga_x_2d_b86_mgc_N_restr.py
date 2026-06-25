
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_2d_b86_mgc_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b86_mgc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.430422773388668e+01, -1.387694565550763e+01, -1.328569559803225e+01, -1.248132668072472e+01, -1.141336333348320e+01, -1.004409434508012e+01, -8.374106037721464e+00, -6.477986186208072e+00, -4.535386323853027e+00, -2.814502600869159e+00, -1.548215663349156e+00, -8.763831047013249e-01, -6.988957103969643e-01, -5.295802071067891e-01, -3.299084894865533e-01, -1.627322847519060e-01, -6.072908188560638e-02, -1.752898696312285e-02, -4.036206833449594e-03, -6.777919495240907e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_2d_b86_mgc_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b86_mgc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.125657243177640e+01, -2.061017654061598e+01, -1.971522752848316e+01, -1.849663606058807e+01, -1.687648358320180e+01, -1.479454367367921e+01, -1.224563375992974e+01, -9.332888225961810e+00, -6.324002030420921e+00, -3.687822605367064e+00, -1.936895027428684e+00, -1.211949246077767e+00, -1.001564796564480e+00, -7.035901913260657e-01, -4.043895243945125e-01, -1.969010459116694e-01, -6.991187984311767e-02, -1.766362689499553e-02, -3.453541312296960e-03, -5.240215181352148e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_2d_b86_mgc_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b86_mgc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.905319841849845e-06, -2.085176618539149e-06, -2.373299136171582e-06, -2.856917789282063e-06, -3.724500716676326e-06, -5.434407119551223e-06, -9.276499288293817e-06, -1.957279281676681e-05, -5.373080183263431e-05, -1.909844174111577e-04, -9.125058269220844e-04, -7.319988087804831e-03, -1.544786923068113e-02, -2.997962205533631e-02, -7.577722007704084e-02, -2.246502507719801e-01, -1.276350910827037e+00, -1.728564568214839e+01, -6.294258919005824e+02, -9.259279119372707e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

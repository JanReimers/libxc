
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lcy_pbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lcy_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.009076322917843e+00, -3.926233912692549e+00, -3.810203302361264e+00, -3.649578861275034e+00, -3.430927470054360e+00, -3.140365220940577e+00, -2.767254238005720e+00, -2.310714911138211e+00, -1.787766159193296e+00, -1.236882355797983e+00, -7.238438550943922e-01, -4.394710762296634e-01, -3.688322797478737e-01, -2.682461825947574e-01, -1.439745097028531e-01, -4.492337261469312e-02, -5.275336966600900e-03, -1.818206221228153e-04, -1.598557913731710e-06, -2.156396559101639e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lcy_pbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lcy_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.187331208036269e+00, -5.073218616604168e+00, -4.913280948771604e+00, -4.691660987472178e+00, -4.389582463368401e+00, -3.987505863261432e+00, -3.470516848798508e+00, -2.839131183330621e+00, -2.128323521011365e+00, -1.431912419027194e+00, -8.757014675473084e-01, -6.390198213835991e-01, -5.440649272079980e-01, -4.109873295354705e-01, -2.413126178157786e-01, -8.919445526444503e-02, -1.155596304229050e-02, -3.802943346847215e-04, -3.215454021226775e-06, -4.313400429676626e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lcy_pbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lcy_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.663449624147943e-06, -2.881078865101756e-06, -3.223921036896194e-06, -3.785490612260960e-06, -4.757406480641625e-06, -6.574021584968327e-06, -1.034647439469634e-05, -1.934072140334965e-05, -4.459906030855847e-05, -1.274066924529807e-04, -4.692380538267554e-04, 2.788241636407164e-04, 4.020205452390101e-03, 5.543543623525717e-03, 1.790995727134186e-02, 7.256534695952607e-02, 1.142703735805213e-01, 4.878658774433135e-02, 6.036341029853244e-03, 1.504920543963969e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

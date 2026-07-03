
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.009076322917843e+00, -3.926233912692549e+00, -3.810203302361263e+00, -3.649578861275034e+00, -3.430927470054360e+00, -3.140365220940578e+00, -2.767254238005721e+00, -2.310714911138211e+00, -1.787766159193296e+00, -1.236882355797983e+00, -7.238438550943923e-01, -4.394710762296636e-01, -3.688322797478737e-01, -2.682461825947575e-01, -1.439745097028531e-01, -4.492337261469311e-02, -5.275336966600902e-03, -1.818206221228136e-04, -1.598557913731277e-06, -2.156396558939008e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.187331208036269e+00, -5.073218616604168e+00, -4.913280948771603e+00, -4.691660987472178e+00, -4.389582463368400e+00, -3.987505863261432e+00, -3.470516848798509e+00, -2.839131183330621e+00, -2.128323521011365e+00, -1.431912419027195e+00, -8.757014675473084e-01, -6.390198213835993e-01, -5.440649272079980e-01, -4.109873295354705e-01, -2.413126178157787e-01, -8.919445526444494e-02, -1.155596304229047e-02, -3.802943346847098e-04, -3.215454021231020e-06, -4.313400429469049e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.663449624147943e-06, -2.881078865101756e-06, -3.223921036896193e-06, -3.785490612260962e-06, -4.757406480641625e-06, -6.574021584968326e-06, -1.034647439469634e-05, -1.934072140334966e-05, -4.459906030855849e-05, -1.274066924529807e-04, -4.692380538267551e-04, 2.788241636407160e-04, 4.020205452390101e-03, 5.543543623525708e-03, 1.790995727134188e-02, 7.256534695952595e-02, 1.142703735805199e-01, 4.878658774433135e-02, 6.036341030826235e-03, 1.504923382893112e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

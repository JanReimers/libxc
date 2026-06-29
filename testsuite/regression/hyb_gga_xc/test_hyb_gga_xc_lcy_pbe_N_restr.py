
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.009076322917844e+00, -3.926233912692549e+00, -3.810203302361264e+00, -3.649578861275035e+00, -3.430927470054361e+00, -3.140365220940577e+00, -2.767254238005721e+00, -2.310714911138212e+00, -1.787766159193297e+00, -1.236882355797983e+00, -7.238438550943925e-01, -4.394710762296635e-01, -3.688322797478737e-01, -2.682461825947575e-01, -1.439745097028531e-01, -4.492337261469313e-02, -5.275336966600768e-03, -1.818206221228153e-04, -1.598557913731711e-06, -2.156396558939009e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.187331208036271e+00, -5.073218616604169e+00, -4.913280948771605e+00, -4.691660987472179e+00, -4.389582463368400e+00, -3.987505863261431e+00, -3.470516848798509e+00, -2.839131183330622e+00, -2.128323521011366e+00, -1.431912419027195e+00, -8.757014675473085e-01, -6.390198213835993e-01, -5.440649272079980e-01, -4.109873295354705e-01, -2.413126178157787e-01, -8.919445526444506e-02, -1.155596304229032e-02, -3.802943346847114e-04, -3.215454021235351e-06, -4.313400429851086e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.663449624147944e-06, -2.881078865101756e-06, -3.223921036896195e-06, -3.785490612260964e-06, -4.757406480641625e-06, -6.574021584968329e-06, -1.034647439469635e-05, -1.934072140334966e-05, -4.459906030855849e-05, -1.274066924529807e-04, -4.692380538267554e-04, 2.788241636407169e-04, 4.020205452390104e-03, 5.543543623525700e-03, 1.790995727134187e-02, 7.256534695952616e-02, 1.142703735805210e-01, 4.878658774433135e-02, 6.036341029853245e-03, 1.504923382893112e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

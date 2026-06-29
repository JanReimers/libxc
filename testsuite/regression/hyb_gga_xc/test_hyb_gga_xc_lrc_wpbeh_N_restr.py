
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lrc_wpbeh_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lrc_wpbeh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.416829392843286e+00, -3.350416621111661e+00, -3.257410566638219e+00, -3.128689464845377e+00, -2.953537891774290e+00, -2.720957812689325e+00, -2.422751797557122e+00, -2.059035955563176e+00, -1.645293770241121e+00, -1.212928324600013e+00, -7.875418373960913e-01, -4.871536389443785e-01, -4.173538936213579e-01, -3.283525609261879e-01, -2.128217503061915e-01, -1.053540693200338e-01, -2.718232593440150e-02, -7.756142100835066e-04, -4.505952143232029e-06, -6.064720775603376e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lrc_wpbeh_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lrc_wpbeh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.345536450866669e+00, -4.253028205105585e+00, -4.123285784689151e+00, -3.943328065355221e+00, -3.697661787786304e+00, -3.369879789208834e+00, -2.946750224318768e+00, -2.426482593841484e+00, -1.833699415851582e+00, -1.250913333382504e+00, -7.931995441900423e-01, -6.436802838616523e-01, -5.711124889019503e-01, -4.411981011409842e-01, -2.678964709242573e-01, -1.163541480053527e-01, -3.808812342315711e-02, -1.714706148105212e-03, -9.048387407985072e-06, -1.213009793986594e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lrc_wpbeh_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lrc_wpbeh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.359567395558698e-06, -2.562242043080127e-06, -2.883271530133819e-06, -3.413344063022064e-06, -4.341730890165522e-06, -6.108429554086892e-06, -9.880976948563480e-06, -1.929902467162207e-05, -4.809008440354543e-05, -1.573385532911870e-04, -7.528591677886131e-04, -1.737806318537026e-03, 4.015370482323526e-04, -4.900885383133385e-03, -3.412540771688395e-02, -2.440537489171473e-01, -7.714943276890039e-01, -8.121058201376763e-02, 5.984633578958879e-03, 1.504905966211060e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

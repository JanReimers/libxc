
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_revm06_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.523303886113087e-02, -8.447557779131193e-02, -8.337961015445060e-02, -8.179006052951950e-02, -7.947727317929071e-02, -7.609885834485519e-02, -7.114331483645750e-02, -6.385027912933405e-02, -5.302421153888955e-02, -3.623817566742236e-02, -2.331943523937055e-02, -6.735180999157377e-02, -4.719701917067232e-02, -3.365194728919658e-02, -2.243791789335463e-02, -2.497595591502059e-03, 3.833376805364208e-02, 3.237603189047512e-02, 9.209109152700420e-03, 1.144278491614032e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_revm06_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.015352465953184e-01, -1.005969568067249e-01, -9.919593879356335e-02, -9.707390363248995e-02, -9.380247754612911e-02, -8.866665588048210e-02, -8.054918206736321e-02, -6.830910391846856e-02, -5.441891914938150e-02, -5.816205184867920e-02, -9.240360862966195e-02, -5.526293992465668e-02, -6.313129767321109e-02, -6.110259086702571e-02, -3.639603742269634e-02, -5.767997446689808e-02, -6.357275117860164e-03, 4.711777231687540e-02, 1.630232602239136e-02, 2.169445495796393e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revm06_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.361466873090644e-07, -1.579209838024261e-07, -1.945699669842657e-07, -2.602163245192218e-07, -3.879781613079549e-07, -6.645463795036473e-07, -1.344071186376118e-06, -3.234491522892168e-06, -8.608451448772479e-06, -1.373814278843214e-05, 2.338890247043405e-04, 5.820819531864660e-03, 7.578865634460271e-03, 6.295526587163172e-03, -8.891765470683894e-03, 1.686211734395419e-01, 1.376317661270422e+00, -6.529710129475194e+01, -3.185102680145350e+03, -3.687043790107943e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revm06_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.404779022264137e-04, 5.653513219094010e-04, 6.027982470384342e-04, 6.600147555637281e-04, 7.488009626734041e-04, 8.878715058917853e-04, 1.102036389353282e-03, 1.398671456805727e-03, 1.655163179809071e-03, 1.372918055168697e-03, -6.688429189896644e-04, -8.080790152247467e-03, -4.087395162918728e-03, 3.627496016853239e-03, 1.257353354261779e-02, 1.589220704355261e-02, 2.472610684398977e-02, 1.958259163909470e-02, 7.084458377255836e-03, 1.119110482682813e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

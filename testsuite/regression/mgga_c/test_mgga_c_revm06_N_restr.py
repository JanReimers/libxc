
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.523303886113090e-02, -8.447557779131196e-02, -8.337961015445063e-02, -8.179006052951958e-02, -7.947727317929075e-02, -7.609885834485525e-02, -7.114331483645756e-02, -6.385027912933411e-02, -5.302421153888959e-02, -3.623817566742240e-02, -2.331943523937057e-02, -6.735180999157375e-02, -4.719701917067232e-02, -3.365194728919658e-02, -2.243791789335466e-02, -2.497595591502094e-03, 3.833376805364210e-02, 3.237603189047513e-02, 9.209109152700444e-03, 1.144278491614034e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.015352465953185e-01, -1.005969568067250e-01, -9.919593879356342e-02, -9.707390363249005e-02, -9.380247754612916e-02, -8.866665588048216e-02, -8.054918206736329e-02, -6.830910391846859e-02, -5.441891914938165e-02, -5.816205184867933e-02, -9.240360862966190e-02, -5.526293992465665e-02, -6.313129767321111e-02, -6.110259086702571e-02, -3.639603742269637e-02, -5.767997446689815e-02, -6.357275117860127e-03, 4.711777231687548e-02, 1.630232602239143e-02, 2.169445495796397e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.361466873090647e-07, -1.579209838024260e-07, -1.945699669842648e-07, -2.602163245192216e-07, -3.879781613079556e-07, -6.645463795036482e-07, -1.344071186376116e-06, -3.234491522892178e-06, -8.608451448772452e-06, -1.373814278843204e-05, 2.338890247043403e-04, 5.820819531864654e-03, 7.578865634460264e-03, 6.295526587163151e-03, -8.891765470683884e-03, 1.686211734395423e-01, 1.376317661270424e+00, -6.529710129475211e+01, -3.185102680145363e+03, -3.687043790107947e+05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([5.404779022264141e-04, 5.653513219094008e-04, 6.027982470384333e-04, 6.600147555637283e-04, 7.488009626734050e-04, 8.878715058917857e-04, 1.102036389353282e-03, 1.398671456805731e-03, 1.655163179809067e-03, 1.372918055168694e-03, -6.688429189896649e-04, -8.080790152247464e-03, -4.087395162918715e-03, 3.627496016853267e-03, 1.257353354261778e-02, 1.589220704355257e-02, 2.472610684398979e-02, 1.958259163909471e-02, 7.084458377255847e-03, 1.119110482682813e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

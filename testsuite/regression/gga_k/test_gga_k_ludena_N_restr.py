
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_ludena_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ludena", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.439417039708809e+01, 2.434649506414810e+01, 2.427631182275995e+01, 2.417288481194229e+01, 2.402098710015143e+01, 2.379995872331041e+01, 2.348127042120717e+01, 2.300888906903142e+01, 2.216430707008302e+01, 1.976116081260395e+01, 1.095459002745251e+01, 9.432117463993132e-01, 3.068619098257964e-01, 5.907035503627889e-01, 7.425154736047581e-01, 7.519680271664346e-01, 7.041205781320931e-01, 6.463256685725455e-01, 6.027861181680760e-01, 5.742321716888193e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_ludena_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ludena", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.439417039708806e+01, -2.434649506414809e+01, -2.427631182275993e+01, -2.417288481194229e+01, -2.402098710015140e+01, -2.379995872331038e+01, -2.348127042120716e+01, -2.300888906903142e+01, -2.216430707008301e+01, -1.976116081260394e+01, -1.095459002745249e+01, -9.432117463993129e-01, -3.068619098257960e-01, -5.907035503627884e-01, -7.425154736047579e-01, -7.519680271664342e-01, -7.041205781320922e-01, -6.463256685725448e-01, -6.027861181680747e-01, -5.742321716888189e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_ludena_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ludena", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331101e-04, 7.420521594677620e-04, 8.102765668477128e-04, 9.193529745549598e-04, 1.101974829551973e-03, 1.428641662845022e-03, 2.071060456909956e-03, 3.517511392914923e-03, 7.457495511130772e-03, 2.120538998491844e-02, 7.780531075428018e-02, 2.018300930260325e-01, 3.040073148394252e-01, 5.852295408902191e-01, 1.865715560099157e+00, 1.073765968719709e+01, 1.272848426857502e+02, 3.883781956864946e+03, 4.376504016110850e+05, 3.237673133752216e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

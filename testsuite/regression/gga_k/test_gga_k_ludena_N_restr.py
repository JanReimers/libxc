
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.439417039708808e+01, 2.434649506414809e+01, 2.427631182275994e+01, 2.417288481194229e+01, 2.402098710015141e+01, 2.379995872331040e+01, 2.348127042120716e+01, 2.300888906903142e+01, 2.216430707008302e+01, 1.976116081260396e+01, 1.095459002745251e+01, 9.432117463993133e-01, 3.068619098257962e-01, 5.907035503627888e-01, 7.425154736047581e-01, 7.519680271664344e-01, 7.041205781320925e-01, 6.463256685725453e-01, 6.027861181680759e-01, 5.742321716888193e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.439417039708808e+01, -2.434649506414809e+01, -2.427631182275994e+01, -2.417288481194228e+01, -2.402098710015145e+01, -2.379995872331041e+01, -2.348127042120715e+01, -2.300888906903142e+01, -2.216430707008301e+01, -1.976116081260393e+01, -1.095459002745252e+01, -9.432117463993134e-01, -3.068619098257963e-01, -5.907035503627890e-01, -7.425154736047581e-01, -7.519680271664340e-01, -7.041205781320932e-01, -6.463256685725455e-01, -6.027861181680775e-01, -5.742321716888193e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331100e-04, 7.420521594677617e-04, 8.102765668477124e-04, 9.193529745549598e-04, 1.101974829551973e-03, 1.428641662845022e-03, 2.071060456909954e-03, 3.517511392914922e-03, 7.457495511130769e-03, 2.120538998491843e-02, 7.780531075428020e-02, 2.018300930260325e-01, 3.040073148394249e-01, 5.852295408902188e-01, 1.865715560099157e+00, 1.073765968719709e+01, 1.272848426857502e+02, 3.883781956864945e+03, 4.376504016110855e+05, 3.237673133752217e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

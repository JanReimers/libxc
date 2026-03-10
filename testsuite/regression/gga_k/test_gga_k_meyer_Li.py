
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_meyer_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_meyer", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.633580987461021e+01, 8.105476547569591e+00, 8.231773564278444e-01, 1.328643978390465e-01, 2.859757762496560e-02, 3.063258465969249e+00, 1.356889842278522e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_meyer_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_meyer", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.594697181686554e+01, 2.599462075703021e+01, 1.227193325594384e+01, 1.229338611476315e+01, 2.811144965998519e-01, 2.787062509799376e-01, 2.138648601113625e-01, -3.089323462071778e+00, 2.502628785020968e-02, -1.210259755091113e+00, -3.067830618217228e+00, -3.173114689632258e+00, -1.418461529133166e+00, -1.185593855289387e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_meyer_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_meyer", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.151495785943957e-03, 0.000000000000000e+00, 2.145672032110290e-03, 6.459681534194477e-03, 0.000000000000000e+00, 6.443142714052239e-03, 5.287793975022193e-01, 0.000000000000000e+00, 5.297459791087974e-01, 2.902467089465335e+00, 0.000000000000000e+00, 7.829865630206441e+04, 4.953285131024331e+01, 0.000000000000000e+00, 2.454376723982303e+09, 6.733532616313096e+04, 0.000000000000000e+00, 6.882610962924876e+04, 8.236143164524496e+09, 0.000000000000000e+00, 2.292358354277197e+10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

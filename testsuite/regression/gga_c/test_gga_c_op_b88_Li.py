
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_op_b88_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_b88", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.403437709276528e-02, -4.642547239477366e-02, -1.216489322269898e-02, -1.819541205862661e-05, -3.425596883969752e-09, -1.260763397703995e-05, -4.275618939037508e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_op_b88_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_b88", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.050790638313756e-02, -7.032916931128774e-02, -6.931761451870863e-02, -6.914291807381488e-02, -3.096755857676722e-02, -3.102259177669526e-02, -1.302754279702585e-05, -1.046179822316021e-01, -3.709349666960424e-09, -4.228443752334097e-02, -4.547089370410503e-05, -4.628321338792362e-05, -1.081763737467932e-09, -3.187629390984085e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_op_b88_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_b88", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.344198087278052e-05, 0.000000000000000e+00, 2.326228895808783e-05, 1.039373432351585e-04, 0.000000000000000e+00, 1.031858274734990e-04, 8.258962142351656e-03, 0.000000000000000e+00, 8.261103383629729e-03, 5.130046488711797e-04, 0.000000000000000e+00, 6.990026144634552e+02, 2.745678723261020e-06, 0.000000000000000e+00, 2.343449931859505e+07, 2.497626218694194e-01, 0.000000000000000e+00, 2.495908656672211e-01, 1.510099787176379e+00, 0.000000000000000e+00, 1.575121740621907e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

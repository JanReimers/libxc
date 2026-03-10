
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_br89_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.382820466518124e+00, -1.207221334533744e+00, -4.837436607961116e-01, -1.469842897212971e-01, -8.663174149809015e-02, -2.628530496218329e-01, -3.621820110030735e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_br89_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.870106372026483e+00, -1.871879217698455e+00, -1.753300059340809e+00, -1.754909164896245e+00, -4.215636884246048e-01, -4.210715872665167e-01, -2.240597308598699e-01, -8.387133750281292e-02, -8.458880352353103e-02, -1.133996546957211e-02, -2.205238617148050e-01, -8.373587637498606e-02, -2.771948095652259e+00, -6.093688437230682e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.182030332243096e-07, 0.000000000000000e+00, -6.181868670475514e-07, -9.884173150029635e-04, 0.000000000000000e+00, -9.856549719270955e-04, -8.039547345980032e-02, 0.000000000000000e+00, -8.056932025508019e-02, -2.063919138750887e+00, 0.000000000000000e+00, -7.588227641724982e+02, -6.379009102295439e+01, 0.000000000000000e+00, -3.696591584234281e+07, -2.282280154807933e+02, 0.000000000000000e+00, -6.745578539541427e+02, -4.163062190540896e+05, 0.000000000000000e+00, -3.527916860995499e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_Li_2_vlapl():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.002434242548618e-05, -1.005120060744190e-05, -5.364051350233188e-03, -5.362730434365207e-03, -6.048910462736676e-03, -6.054259907176016e-03, -2.475879790791455e-02, -3.028580083060368e-03, -4.767264989864048e-02, -4.706632263698391e-03, -1.059204310222000e-03, -3.062805265685833e-03, -1.579570578581893e-05, -4.809344084441746e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.207789576155557e-05, 3.216384194381435e-05, 1.716496432074618e-02, 1.716073738996868e-02, 1.935651348075736e-02, 1.937363170296324e-02, 7.922815330532665e-02, 9.691456265793177e-03, 1.525524796756495e-01, 1.506122324383486e-02, 3.389453792710400e-03, 9.800976850194669e-03, 5.054625851462058e-05, 1.538990107021359e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

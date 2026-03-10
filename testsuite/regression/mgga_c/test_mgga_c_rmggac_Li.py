
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_rmggac_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rmggac", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.565339837219293e-02, -2.438245090193295e-02, -1.449665727637643e-02, -2.724260402241901e-04, -1.371567822432768e-08, -7.957649910248842e-04, -3.756670063267501e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_rmggac_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rmggac", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.821781469069264e-02, -2.814502164917611e-02, -2.858562995034522e-02, -2.852027210714631e-02, -2.500121630232037e-02, -2.502063770877240e-02, -5.928512975536369e-03, -1.628487211057751e-01, -9.087091675851599e-09, -8.050532872476403e-02, -1.508845280133770e-03, -1.522018117003337e-03, -6.828799792034525e-06, -9.204898282461688e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rmggac_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rmggac", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.790176763892149e-06, 3.580353527784298e-06, 1.790176763892149e-06, 9.572333137373725e-06, 1.914466627474745e-05, 9.572333137373725e-06, 2.750705800493742e-03, 5.501411600987485e-03, 2.750705800493742e-03, 8.006246877374045e+00, 1.601249375474809e+01, 8.006246877374045e+00, 1.494206453641370e-05, 2.988412907282740e-05, 1.494206453641370e-05, 2.218472388834459e+00, 4.436944777668918e+00, 2.218472388834459e+00, 4.200359363129391e+03, 8.400718726258781e+03, 4.200359363129391e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rmggac_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rmggac", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.889588108189012e-08, -5.889588108189010e-08, -8.879464913757350e-07, -8.879464913757349e-07, -3.039773904020577e-04, -3.039773904020574e-04, -2.962802419757967e-01, -2.962802419757312e-01, -4.034968424881720e-10, -4.034968421621841e-10, 5.534563166753582e-09, 5.534563166752614e-09, 9.159755762032493e-18, 9.159755734666377e-18]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

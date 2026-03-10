
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_scanl_rvv10_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_scanl_rvv10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.565339835151372e-02, -2.438245026061145e-02, -1.653481522274539e-02, -1.251244709499222e-04, -3.593221726411189e-08, -1.066114590787740e-03, -5.788721160931850e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_scanl_rvv10_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_scanl_rvv10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.821749384963760e-02, -2.814484551968669e-02, -2.858443263516079e-02, -2.851419181177216e-02, -8.137014048840303e-02, -7.922760285893080e-02, -2.822350715037721e-06, 1.125590761835534e-01, -2.675475447612430e-08, 1.331356049988787e-01, -2.003922202131319e-03, -2.010317852588984e-03, -1.074288932825477e-05, -1.349324009730580e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_scanl_rvv10_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_scanl_rvv10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.329689089480297e-05, 3.367080824267742e-05, -1.321558742151647e-05, -5.537822262796116e-05, 1.486126015899495e-04, -5.504764540641573e-05, 3.739876454874221e-02, 6.193323025887392e-02, 3.473726057478081e-02, 1.069276610905545e-02, 4.159233090384067e+00, -7.559187356336258e+03, 3.460549432077187e-05, 1.572923195650363e+02, -4.608878556476312e+08, 2.524273474644989e+00, 6.919367297480260e+00, 2.247119699659585e+00, 6.184326313190481e+03, 1.455167636336290e+04, 4.238325373913827e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_scanl_rvv10_Li_2_vlapl():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_scanl_rvv10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, -2.865771362019193e-03, -2.741715012224647e-03, 0.000000000000000e+00, 2.393999278377992e-03, 0.000000000000000e+00, -8.174538513110187e-05, 2.644463712400499e-11, 5.379779720822899e-07, 3.866407633245829e-23, -6.820621370412097e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

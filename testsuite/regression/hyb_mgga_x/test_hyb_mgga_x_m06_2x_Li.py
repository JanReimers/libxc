
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m06_2x_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.277283509714927e-01, -5.197604661235036e-01, -2.611253294981679e-01, -5.930213107752078e-02, -4.279668204464832e-02, -3.435107782792125e-02, -6.431615983047762e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m06_2x_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.275966204055345e-01, -8.307521837383847e-01, -4.185128000562381e-01, -4.177249042065979e-01, -2.212273235594744e-01, -2.208613071484680e-01, -7.975254123776448e-02, -4.337481078483332e-02, -1.226736638953762e-02, -1.390050765898793e-03, -4.599587653554792e-02, -4.525065935037952e-02, -9.284971861691438e-04, -6.600737013261217e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m06_2x_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.925464630249717e-05, 0.000000000000000e+00, -8.895598114672394e-05, -4.092824518593609e-04, 0.000000000000000e+00, -4.077376270937791e-04, -4.690585993014406e-02, 0.000000000000000e+00, -4.671033642634011e-02, -1.463640279289959e+00, 0.000000000000000e+00, -4.635092125112188e-01, -3.598852317870935e+01, 0.000000000000000e+00, -2.976447745130457e+00, -4.728210023410603e-01, 0.000000000000000e+00, -4.397478109238087e-01, -2.166765690992263e+00, 0.000000000000000e+00, -3.101495088372145e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m06_2x_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.129530808991685e-03, 6.464505325806715e-03, -2.876140270745245e-02, -2.892946211309138e-02, -5.544046337545132e-03, -5.694419553070683e-03, 1.046724733429260e-01, -4.168412036556921e-05, -2.373610999733409e-01, -8.534771649180407e-09, -2.070846163761388e-08, -4.499159496359889e-05, -1.161764525768475e-19, -9.521882728681149e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

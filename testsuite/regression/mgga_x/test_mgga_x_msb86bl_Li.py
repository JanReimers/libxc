
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_msb86bl_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_msb86bl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.905352631571027e+00, -1.342261489445693e+00, -4.032349722417883e-01, -1.711367556258396e-01, -7.847771831744156e-02, -4.193712059716599e-02, -2.592067600503492e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_msb86bl_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_msb86bl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.464662748233593e+00, -2.466975985512160e+00, -1.687744188579290e+00, -1.689439244453290e+00, -2.694129953041738e-01, -3.680507565505381e-01, -2.241701946059211e-01, -3.808704741162985e-02, -8.007562427869699e-02, -2.714981151404949e-03, -3.948513036864296e-02, -3.945567857480821e-02, -2.324628231899840e-03, -1.580401751834924e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_msb86bl_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_msb86bl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.280821269465589e-04, 0.000000000000000e+00, -1.274970965291110e-04, -5.350037758423602e-04, 0.000000000000000e+00, -5.303249286676117e-04, -2.121936408085788e-01, 0.000000000000000e+00, -8.261582475674349e-02, -2.057759290554694e+00, 0.000000000000000e+00, -1.531959616139949e+02, -5.374612831600962e+01, 0.000000000000000e+00, -1.738393456627658e+06, -1.368383004951204e+02, 0.000000000000000e+00, -1.353797428808246e+02, -2.928593341034702e+06, 0.000000000000000e+00, -1.199821978028226e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_msb86bl_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_msb86bl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.893428600844689e-06, 6.681881481284465e-12, 5.058347767793535e-05, 6.941706398885343e-18, 3.092602576943611e-02, 9.613178997185883e-11, 4.521303008837982e-03, 0.000000000000000e+00, 6.694166919305305e-07, 1.939396434919445e-04, 1.543576111406094e-18, 0.000000000000000e+00, 7.763962923348160e-31, 1.889546199432316e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

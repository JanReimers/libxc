
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_rmsb86bl_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmsb86bl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.905352631572976e+00, -1.342261489519060e+00, -4.032452043841573e-01, -1.711367563349716e-01, -7.847771831744159e-02, -4.193712059716759e-02, -2.592067620134277e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_rmsb86bl_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmsb86bl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.464662763679756e+00, -2.466975985512175e+00, -1.687744410209178e+00, -1.689439244453290e+00, -2.706981893071705e-01, -3.680507565550148e-01, -2.241702194859318e-01, -3.808704741162983e-02, -8.007562461431428e-02, -2.949692161557882e-03, -3.948513036865017e-02, -3.945567857480822e-02, -2.324628231899840e-03, -1.804423911911613e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rmsb86bl_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmsb86bl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.280820562994249e-04, 0.000000000000000e+00, -1.274970965290428e-04, -5.350006548729809e-04, 0.000000000000000e+00, -5.303249286676117e-04, -2.104657710814127e-01, 0.000000000000000e+00, -8.261582475096267e-02, -2.057723659880990e+00, 0.000000000000000e+00, -1.531959616139949e+02, -5.374612635758570e+01, 0.000000000000000e+00, -1.262392628505506e+06, -1.368383004951852e+02, 0.000000000000000e+00, -1.353797428808246e+02, -2.928593341034702e+06, 0.000000000000000e+00, -7.666703047970839e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rmsb86bl_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmsb86bl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.889761904938168e-06, 6.678333900140507e-12, 5.052924530921522e-05, 6.934273969967050e-18, 3.050742439301715e-02, 9.474173692542328e-11, 4.519900671854781e-03, 0.000000000000000e+00, 6.647331675855711e-07, 5.084816236555251e-11, 4.508316111168787e-17, 0.000000000000000e+00, 7.763962923348160e-31, 6.420763413819309e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

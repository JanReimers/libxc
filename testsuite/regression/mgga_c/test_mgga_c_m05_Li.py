
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m05_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m05", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.593075819810846e-02, -5.312835608757441e-02, 3.172466139429175e-02, -6.911693296844237e-04, -1.259011089808140e-08, -3.902664384046120e-03, -8.267900129372716e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m05_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m05", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.706410673905633e-02, -5.695227778525172e-02, -3.200384496756573e-02, -3.175949808042278e-02, -4.270963569610026e-02, -4.366948632922014e-02, -1.539196967355446e-02, -1.144197166910375e-01, 4.826288272394281e-03, -7.929786201910582e-02, -5.152275823561507e-03, -5.097322052038415e-03, -7.819596986599758e-05, -2.147358840740963e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m05_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m05", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.159688664106861e-05, 0.000000000000000e+00, 2.199034897222780e-05, -3.217078377428074e-04, 0.000000000000000e+00, -3.211279228217298e-04, 3.515936662760408e-02, 0.000000000000000e+00, 3.546571087175309e-02, 1.752471212061693e+01, 0.000000000000000e+00, -1.213704077451608e+02, -2.816278300654689e+01, 0.000000000000000e+00, 5.406867054933980e+04, -1.426692874085806e+00, 0.000000000000000e+00, 1.359364964189493e+01, -2.178749260571800e+00, 0.000000000000000e+00, 3.317991329331600e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m05_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m05", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.404843004984148e-03, -2.429797871357314e-03, 5.028968894844268e-03, 5.031385709364674e-03, 1.173699719643945e-03, 1.229046680521330e-03, -6.084593066888898e-01, -2.222554551342965e-04, 6.735059717564673e-02, -2.874695601709207e-05, -9.726448130357499e-08, -2.235763763059422e-04, -1.050375307490685e-15, -1.447603883807033e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

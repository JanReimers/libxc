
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.593075819810846e-02, -5.312835608757440e-02, 3.172466139429176e-02, -6.911693296844153e-04, -1.259011090456399e-08, -3.902664384046185e-03, -8.267900129210504e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.706410673905630e-02, -5.695227778525173e-02, -3.200384496756573e-02, -3.175949808042275e-02, -4.270963569610028e-02, -4.366948632922018e-02, -1.539196967355447e-02, -1.144197166910471e-01, 4.826288272394283e-03, -7.929786202639917e-02, -5.152275823561560e-03, -5.097322052038444e-03, -7.819596986506623e-05, -2.147358840730019e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.159688664106860e-05, 0.000000000000000e+00, 2.199034897222787e-05, -3.217078377428073e-04, 0.000000000000000e+00, -3.211279228217300e-04, 3.515936662760408e-02, 0.000000000000000e+00, 3.546571087175311e-02, 1.752471212061695e+01, 0.000000000000000e+00, -1.213704077451251e+02, -2.816278300654690e+01, 0.000000000000000e+00, 5.406867053982486e+04, -1.426692874085840e+00, 0.000000000000000e+00, 1.359364964189499e+01, -2.178749260481027e+00, 0.000000000000000e+00, 3.317991329410523e+05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.404843004984148e-03, -2.429797871357315e-03, 5.028968894844268e-03, 5.031385709364677e-03, 1.173699719643946e-03, 1.229046680521330e-03, -6.084593066888904e-01, -2.222554551342991e-04, 6.735059717564672e-02, -2.874695601704554e-05, -9.726448130357341e-08, -2.235763763059435e-04, -1.050375307526204e-15, -1.447603883841456e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

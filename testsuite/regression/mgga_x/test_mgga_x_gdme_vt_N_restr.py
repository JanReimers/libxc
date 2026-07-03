
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_gdme_vt_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_vt", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.944877893453977e+00, 3.781439645836686e+00, 9.725501860182120e-01, -8.632964627216605e-01, -1.983520208717306e+00, -2.561151245394771e+00, -2.717124823315113e+00, -2.551197261118144e+00, -2.176864326453974e+00, -1.757856452235085e+00, -1.396805196526425e+00, -6.730438658302073e-01, -4.419833726145560e-01, -4.449915504629425e-01, -3.675890057917277e-01, -3.102190370901239e-01, -4.636324974187325e-01, -1.461883812387786e+00, -7.742267722463859e+00, -7.500042041389619e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_gdme_vt_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_vt", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.302532503165822e+01, -1.142789619851934e+01, -1.019783179462658e+01, -9.178848221873704e+00, -8.250614859447698e+00, -7.319273165147417e+00, -6.315743114304890e+00, -5.202223303672640e+00, -3.985862885650210e+00, -2.739673258642574e+00, -1.690581530384709e+00, -1.344906767059746e+00, -1.221642657454000e+00, -9.521440357049600e-01, -6.251925280647049e-01, -3.138332723575903e-01, -2.844688638216664e-02, 4.287342351547696e-01, 2.568631896891945e+00, 2.499879960422140e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gdme_vt_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_vt", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gdme_vt_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_vt", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.260167996465089e-03, -5.368614014796404e-03, -5.528344895830846e-03, -5.766046382240399e-03, -6.125025878589784e-03, -6.678698014086898e-03, -7.558720649496329e-03, -9.018394046056843e-03, -1.158550680288434e-02, -1.641343417010974e-02, -2.531553540890360e-02, -3.478398564265941e-02, -3.987298177122393e-02, -4.960126847652931e-02, -7.300162276191732e-02, -1.308239471265265e-01, -2.982929114764908e-01, -9.321138969463153e-01, -4.502217587092261e+00, -4.071880620461386e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gdme_vt_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_vt", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.104067198586036e-02, 2.147445605918562e-02, 2.211337958332339e-02, 2.306418552896160e-02, 2.450010351435914e-02, 2.671479205634759e-02, 3.023488259798532e-02, 3.607357618422737e-02, 4.634202721153738e-02, 6.565373668043895e-02, 1.012621416356144e-01, 1.391359425706376e-01, 1.594919270848957e-01, 1.984050739061173e-01, 2.920064910476693e-01, 5.232957885061060e-01, 1.193171645905963e+00, 3.728455587785261e+00, 1.800887034836904e+01, 1.628752248184555e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

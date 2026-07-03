
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_vsk_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_vsk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.391450532713294e+01, 9.026051504520099e+01, 8.526450723476506e+01, 7.858319027030583e+01, 6.992690388237042e+01, 5.920820727448426e+01, 4.676325559619039e+01, 3.357359836561353e+01, 2.129019358349881e+01, 1.176701750756036e+01, 5.388637149698828e+00, 2.189993860513191e+00, 1.621534033786978e+00, 1.090976797616679e+00, 5.590861711571893e-01, 2.934447279353412e-01, 5.739400365980831e-01, 6.472508016108031e-01, 6.029229495679362e-01, 5.742339009203840e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_vsk_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_vsk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.493843834512536e+02, 1.433093439849015e+02, 1.350043309955568e+02, 1.238999562845407e+02, 1.095166095541351e+02, 9.171034810252903e+01, 7.103515692148295e+01, 4.908736462657896e+01, 2.844171456034954e+01, 1.168785238085573e+01, 3.569021077133971e+00, 3.373537796146940e+00, 2.612588582120306e+00, 1.644213261200488e+00, 6.751247201547976e-01, -2.385615980536989e-01, -1.148685514713552e+00, -6.511046570471551e-01, -6.025705341190930e-01, -5.742292915914103e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_vsk_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_vsk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.660859810718167e-05, 8.143382625669005e-05, 8.890674796919154e-05, 1.008623334812836e-04, 1.209088452417898e-04, 1.568956808963000e-04, 2.283380173185046e-04, 3.937689069702387e-04, 8.885104038785951e-04, 3.188606791306127e-03, 1.441469460200211e-02, 2.218337795550274e-02, 3.342420325830708e-02, 6.467557538672056e-02, 2.418647842524153e-01, 3.896330536018062e+00, 1.427135007875625e+02, 3.898025303179882e+03, 4.376537963161389e+05, 3.237673137886190e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

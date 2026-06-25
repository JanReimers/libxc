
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.391450532713294e+01, 9.026051504520102e+01, 8.526450723476509e+01, 7.858319027030585e+01, 6.992690388237042e+01, 5.920820727448427e+01, 4.676325559619040e+01, 3.357359836561353e+01, 2.129019358349882e+01, 1.176701750756035e+01, 5.388637149698829e+00, 2.189993860513192e+00, 1.621534033786977e+00, 1.090976797616678e+00, 5.590861711571894e-01, 2.934447279353412e-01, 5.739400365980836e-01, 6.472508016108028e-01, 6.029229495679360e-01, 5.742339009203838e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.493843834512536e+02, 1.433093439849015e+02, 1.350043309955568e+02, 1.238999562845407e+02, 1.095166095541351e+02, 9.171034810252905e+01, 7.103515692148298e+01, 4.908736462657897e+01, 2.844171456034955e+01, 1.168785238085572e+01, 3.569021077133974e+00, 3.373537796146941e+00, 2.612588582120306e+00, 1.644213261200488e+00, 6.751247201547979e-01, -2.385615980536989e-01, -1.148685514713552e+00, -6.511046570471558e-01, -6.025705341190917e-01, -5.742292915914118e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([7.660859810718170e-05, 8.143382625669011e-05, 8.890674796919162e-05, 1.008623334812837e-04, 1.209088452417898e-04, 1.568956808963000e-04, 2.283380173185049e-04, 3.937689069702388e-04, 8.885104038785958e-04, 3.188606791306130e-03, 1.441469460200212e-02, 2.218337795550275e-02, 3.342420325830711e-02, 6.467557538672061e-02, 2.418647842524153e-01, 3.896330536018062e+00, 1.427135007875625e+02, 3.898025303179886e+03, 4.376537963161386e+05, 3.237673137886190e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

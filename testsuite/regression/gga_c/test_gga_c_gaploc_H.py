
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_gaploc_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gaploc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.247068212624267e-02, -2.595263724563179e-02, -4.545634312484639e-03, -1.154125654603895e-03, -4.732562073224771e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_gaploc_H_2_vrho():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gaploc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.644682239873465e-02, -2.240088326344734e-01, -7.822887578451132e-02, -2.630951902497231e-01, -2.222243416090219e-02, -7.804425921346887e-02, -2.423632702738347e-03, -1.782930878466096e-02, -1.729356459220601e-05, -9.920026077805280e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_gaploc_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gaploc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.183705174242774e-08, 2.367410348485548e-08, 1.183705174242774e-08, 2.385098013656770e-02, 4.770196027313539e-02, 2.385098013656770e-02, 3.853268268157266e-02, 7.706536536314532e-02, 3.853268268157266e-02, 1.414298629996828e-01, 2.828597259993655e-01, 1.414298629996828e-01, 1.003408792544950e+01, 2.006817585089900e+01, 1.003408792544950e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

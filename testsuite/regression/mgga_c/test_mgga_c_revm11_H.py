
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_revm11_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.274212843255047e-02, -4.254028377839655e-02, -5.770486922704470e-03, -1.028994622729196e-02, -3.304362960186095e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_revm11_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.718298996983333e-01, -9.436597993966666e-01, -4.718298996983333e-01, -1.924391263906337e-02, -3.848782527812673e-02, -1.924391263906337e-02, 4.774109380711104e-02, 9.548218761422209e-02, 4.774109380711104e-02, 3.854094045244891e-01, 7.708188090489781e-01, 3.854094045244891e-01, 5.938851347674563e-03, 1.187770269534913e-02, 5.938851347674563e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

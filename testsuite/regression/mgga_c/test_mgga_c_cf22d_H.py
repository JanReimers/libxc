
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_cf22d_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cf22d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.321107998395079e-01, -3.366425783075304e-02, -1.994197138467033e-04, -1.137397200126634e-02, -3.085846828435494e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_cf22d_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cf22d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.469674099437873e-01, 2.939348198875746e-01, 1.469674099437873e-01, 1.466890015970628e-02, 2.933780031941257e-02, 1.466890015970628e-02, 6.514400731930148e-02, 1.302880146386030e-01, 6.514400731930148e-02, 3.216029955875548e-01, 6.432059911751096e-01, 3.216029955875548e-01, 2.742590101283568e-03, 5.485180202567137e-03, 2.742590101283568e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

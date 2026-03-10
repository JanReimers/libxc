
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m11_l_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.126704250142341e-01, -5.802669919085711e-02, 1.849322199730444e-02, -6.017535669913004e-03, -6.943160300995739e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m11_l_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.201072872002035e-01, -6.402145744004070e-01, -3.201072872002035e-01, -2.447925175580907e-02, -4.895850351161814e-02, -2.447925175580907e-02, 1.178198426916783e-01, 2.356396853833566e-01, 1.178198426916783e-01, 9.008124110883498e-01, 1.801624822176700e+00, 9.008124110883498e-01, 1.015016541052148e-02, 2.030033082104296e-02, 1.015016541052148e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

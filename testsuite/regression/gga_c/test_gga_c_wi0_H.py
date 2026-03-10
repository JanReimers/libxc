
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_wi0_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_wi0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.033740655740521e-02, -4.240583548180431e-02, -1.784941696489716e-02, 2.369667101642652e-04, -7.695897221939535e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_wi0_H_2_vrho():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_wi0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.232054178416409e-02, -5.232054178416409e-02, -6.976045676799976e-02, -6.976045676799976e-02, -7.688271336304672e-02, -7.688271336304672e-02, 6.010988569370629e-04, 6.010988569370629e-04, -4.617538239506605e-10, -4.617538239506605e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_wi0_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_wi0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.022754461291259e-03, 6.045508922582517e-03, 3.022754461291259e-03, 1.148691682034172e-02, 2.297383364068344e-02, 1.148691682034172e-02, 1.213208408225031e-01, 2.426416816450062e-01, 1.213208408225031e-01, -3.211474809149312e-02, -6.422949618298623e-02, -3.211474809149312e-02, 2.869824762166355e-04, 5.739649524332710e-04, 2.869824762166355e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

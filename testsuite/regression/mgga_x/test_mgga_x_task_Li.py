
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_task_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_task", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.037370272529753e+00, -1.412916089498220e+00, -3.223283518957000e-01, -1.836632824628109e-01, -7.184050300756316e-02, -6.633564992211091e-03, -2.726474506980854e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_task_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_task", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.515146251623531e+00, -2.517431149965953e+00, -1.597867115935474e+00, -1.893635624781331e+00, -2.312141191905988e-01, -4.634036458143668e-01, -2.362335095557474e-01, -1.124692921511025e-02, 1.567045258482483e-02, -1.097090100564690e-04, -1.193703391975471e-02, -1.184713620106153e-02, -5.924996593064389e-05, -3.745105620817321e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_task_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_task", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.270703498750685e-04, 0.000000000000000e+00, -9.251332095094490e-04, -4.089317971260952e-03, 0.000000000000000e+00, 4.561096218325003e-05, -2.756990806134534e-01, 0.000000000000000e+00, 1.227502019999721e-02, -1.252455671181046e+01, 0.000000000000000e+00, 2.805042303557317e+01, -6.624073170168936e+02, 0.000000000000000e+00, 2.486413190074975e+04, 2.525265818399668e+01, 0.000000000000000e+00, 2.519790168521047e+01, 4.130692887391659e+04, 0.000000000000000e+00, 8.679127117842814e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_task_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_task", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.848227197777395e-02, 4.850994886677103e-02, 7.181693873001560e-02, 7.233440849760967e-12, 6.868695537056696e-02, 3.249572850000783e-11, 4.839333002674306e-01, 1.101738966237264e-12, 1.601376819552769e+00, 7.168610182131681e-07, 2.580324382990840e-13, 1.171820848926183e-12, 4.429809403740519e-31, 2.848356001364977e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

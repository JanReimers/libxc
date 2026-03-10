
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m11_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.942963112636736e-02, -5.104142966727623e-02, -1.418660291625133e-02, -1.791480837725322e-02, -1.333950984959586e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m11_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.869326636852646e-01, -1.973865327370529e+00, -9.869326636852646e-01, -2.878055007378254e-02, -5.756110014756508e-02, -2.878055007378254e-02, 2.127761599646880e-02, 4.255523199293761e-02, 2.127761599646880e-02, 6.154904835149332e-01, 1.230980967029866e+00, 6.154904835149332e-01, 1.124538188870040e-02, 2.249076377740080e-02, 1.124538188870040e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

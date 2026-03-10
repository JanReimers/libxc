
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_mn12_l_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.926635104512559e-01, -5.433069100623133e-02, 1.867934000956799e-04, -1.706014655438598e-03, -1.111077935203373e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_mn12_l_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.370050642350356e-01, -6.740101284700711e-01, -3.370050642350356e-01, -6.527450080683610e-03, -1.305490016136722e-02, -6.527450080683610e-03, 6.890709096234210e-02, 1.378141819246842e-01, 6.890709096234210e-02, 1.001020024982680e+00, 2.002040049965359e+00, 1.001020024982680e+00, 8.770164997046253e-03, 1.754032999409251e-02, 8.770164997046253e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

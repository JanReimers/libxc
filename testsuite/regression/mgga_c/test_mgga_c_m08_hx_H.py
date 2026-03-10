
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m08_hx_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_hx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.659855927171597e-01, -5.234823184380139e-02, 3.929270976851688e-03, -4.376324585498240e-02, -1.091651695863591e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m08_hx_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_hx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.276372027287440e+00, -4.552744054574879e+00, -2.276372027287440e+00, -2.232788504720742e-02, -4.465577009441483e-02, -2.232788504720742e-02, 7.232257256604238e-02, 1.446451451320848e-01, 7.232257256604238e-02, 1.056264188964422e-01, 2.112528377928845e-01, 1.056264188964422e-01, -2.554663707962575e-02, -5.109327415925150e-02, -2.554663707962575e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

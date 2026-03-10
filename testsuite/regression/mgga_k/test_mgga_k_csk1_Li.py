
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_k_csk1_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.664152133689035e+00, 6.913102024732255e+00, 3.502998309080055e+00, 6.716629584636133e-02, 7.880461260205794e-02, 5.285880799345446e+01, 8.785715181472222e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_k_csk1_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.738951859324954e+00, -2.733607105043118e+00, 4.911049743327873e+00, 4.928091333195420e+00, -1.224079010347703e-01, -6.999277097179126e-01, 1.164056238119733e-01, -3.386363269636167e-01, -3.568166703064685e-02, -1.210227402333293e+00, -3.357579634642391e-01, -3.475308790934761e-01, -1.576047662238125e-01, -1.185586587656871e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_csk1_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.924481523775052e-02, 0.000000000000000e+00, 1.919279308011938e-02, 4.406812604414295e-02, 0.000000000000000e+00, 4.394024517363031e-02, 1.072000550673469e+00, 0.000000000000000e+00, 1.749691960993732e+00, 2.039828907585682e+01, 0.000000000000000e+00, 8.699790635302614e+03, 3.286709219402713e+02, 0.000000000000000e+00, 2.454376727172780e+09, 7.481638617199322e+03, 0.000000000000000e+00, 7.647285960080892e+03, 9.151270127775297e+08, 0.000000000000000e+00, 2.292358375079780e+10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_csk1_Li_2_vlapl():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.638259693593401e-04, 2.647573102888329e-04, 4.400775997871519e-02, 4.405851380201278e-02, 1.391059668438628e-01, 1.086132238240429e-01, 4.068113270599803e-02, 1.666666666666298e-01, 4.012337574137929e-02, 2.831310027596246e-13, 1.666666666666667e-01, 1.666666666666668e-01, 1.666666666666665e-01, 8.419278788415793e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

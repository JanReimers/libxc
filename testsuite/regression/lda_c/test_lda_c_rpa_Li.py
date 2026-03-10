
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_rpa_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rpa", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.734539653905186e-02, -8.823420237285426e-02, -5.566136198758177e-02, -3.059450696068784e-02, 4.028583160677703e-02, 6.799224059261620e-01, 1.167148127597366e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_rpa_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rpa", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.058656792970538e-01, -1.058656792970538e-01, -9.635751555231362e-02, -9.635751555231362e-02, -6.346069965402290e-02, -6.346069965402290e-02, -4.429569354658636e-02, -4.429569354658636e-02, -4.249808622929896e-03, -4.249808622929896e-03, 3.445858786924319e-01, 3.445858786924319e-01, 7.107791178401109e+01, 7.107791178401109e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

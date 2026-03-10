
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_gk72_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_gk72", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.523421051889511e-02, -8.519335423529785e-02, -5.283901177378961e-02, -3.684343941260188e-02, -1.927968451443713e-02, -6.644699655397410e-03, -1.816152747105618e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_gk72_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_gk72", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.044582219502826e-01, -1.044582219502826e-01, -9.433028346060933e-02, -9.433028346060933e-02, -5.916567844045627e-02, -5.916567844045627e-02, -4.317010607926855e-02, -4.317010607926855e-02, -2.560635118110380e-02, -2.560635118110380e-02, -8.316044448681550e-03, -8.316044448681550e-03, -2.401974452066171e-04, -2.401974452066171e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

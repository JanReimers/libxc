
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_epc18_1_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc18_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.185032569822995e-02, -1.190097062742028e-01, -8.459522772962406e-03, -8.869171415249532e-07, -2.829459888978678e-11, -5.100201035653005e-07, -2.228660242877977e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_epc18_1_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc18_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.237598532466403e-04, 8.975921958345387e-04, -2.437778441694380e-02, -2.413400910525093e-02, -1.700618704169107e-02, -1.702786056094697e-02, -8.874817847060111e-07, -2.666704084723740e-03, -2.829507875457449e-11, -1.660775503392571e-04, -1.008993109451421e-06, -1.031332734917873e-06, -3.029388650563377e-12, -8.431670440306374e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

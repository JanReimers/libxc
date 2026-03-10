
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_1d_soft_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_1d_soft", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.921999316705467e-01, -4.766921111978857e-01, -9.886402608717514e-02, -2.454874623654803e-02, -2.359591844514424e-03, -2.384826658485567e-05, -3.127158572054876e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_1d_soft_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_1d_soft", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.000000000000002e-01, -5.000000000000008e-01, -4.999998764756788e-01, -4.999998808474732e-01, -1.679777828906764e-01, -1.678390789632371e-01, -4.431711767921456e-02, -4.031315023382206e-05, -4.420250661618635e-03, -2.340566519244691e-09, -4.631682799325229e-05, -4.539310751353402e-05, -7.342292053394597e-10, -2.749624753767793e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

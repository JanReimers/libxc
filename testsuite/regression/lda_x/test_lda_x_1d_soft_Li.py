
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.921999316705078e-01, -4.766921111978726e-01, -9.886402608717504e-02, -2.454874623654844e-02, -2.359591858064062e-03, -2.384826791672886e-05, -3.127266258413440e-10]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.999999999999628e-01, -4.999999999999605e-01, -4.999998764756663e-01, -4.999998808474595e-01, -1.679777828906765e-01, -1.678390789632369e-01, -4.431711767921459e-02, -4.031315023382900e-05, -4.420250661618633e-03, -2.340577385118864e-09, -4.631682799325230e-05, -4.539310751353402e-05, -7.342421584929175e-10, -2.749671292750016e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

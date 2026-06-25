
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_tih_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_tih", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=False, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.628205209830129e+00, -5.569848346612088e+00, -5.487479241548882e+00, -5.370653058846103e+00, -5.204404888089672e+00, -4.971764587782658e+00, -4.649870330759223e+00, -4.113441405488802e+00, -3.204678128187682e+00, -2.038379373876875e+00, -1.280536090632649e+00, -1.079819036399921e+00, -1.011060806102134e+00, -8.644799984589726e-01, -5.935935661504543e-01, -4.286640139620408e-01, -3.925854142336855e-01, -3.893052890976354e-01, -3.891949493360096e-01, -3.891939626775787e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_tih_H_2_vrho():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_tih", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=False, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.454452284862438e-01, -9.454452284862438e-01, -8.660590950848159e-01, -8.660590950848159e-01, -5.267815480696112e-01, -5.267815480696112e-01, -3.920232734274609e-01, -3.920232734274609e-01, -3.891942575755156e-01, -3.891942575755156e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

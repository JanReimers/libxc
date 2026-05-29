
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_1d_exponential_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_1d_exponential", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.236226525178576e-01, -3.976195826066380e-01, -8.698984266574145e-02, -2.261042597199853e-02, -2.238661997140652e-03, -2.310532689377885e-05, -3.076267075631921e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_1d_exponential_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_1d_exponential", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.392089359909072e-01, -4.392194670451000e-01, -4.314653976851556e-01, -4.314949847800686e-01, -1.446721978142863e-01, -1.445612058953861e-01, -4.044300064259447e-02, -3.902148649419929e-05, -4.178392551819407e-03, -2.299371471004008e-09, -4.481485701093960e-05, -4.392367062281334e-05, -7.219627654759453e-10, -2.705553042506471e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

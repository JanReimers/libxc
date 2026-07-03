
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pbepow_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbepow", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.309618719932783e+00, -4.228256507847485e+00, -4.114404675757963e+00, -3.957025078479548e+00, -3.743295700687909e+00, -3.460418934805033e+00, -3.099862129885528e+00, -2.665171451884384e+00, -2.181658180118643e+00, -1.683400182067371e+00, -1.145739929321101e+00, -6.670330050340685e-01, -5.631764287174911e-01, -4.749596534444671e-01, -3.605455076226096e-01, -2.456009850581282e-01, -1.256795901367058e-01, -4.212190574642723e-02, -8.771878165864029e-03, -9.701651707498995e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pbepow_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbepow", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.355168382855540e+00, -5.239404510738995e+00, -5.076934702981247e+00, -4.851329461078931e+00, -4.542751658877549e+00, -4.129563240735703e+00, -3.592449221886215e+00, -2.923281793728302e+00, -2.156162866738820e+00, -1.473508319261391e+00, -9.860251476391129e-01, -7.894117041531054e-01, -7.136196999253409e-01, -5.440417173511428e-01, -3.327586382783512e-01, -2.267671491449189e-01, -1.510036576918285e-01, -5.547749244118433e-02, -1.168920230127680e-02, -1.293544137870212e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pbepow_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbepow", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.195246656299173e-06, -4.552057661864262e-06, -5.118462416747841e-06, -6.057192813873496e-06, -7.712404811716884e-06, -1.090231071179838e-05, -1.788376903876876e-05, -3.613306102005269e-05, -9.497307758744289e-05, -3.102656407874214e-04, -1.442598782679781e-03, -8.021557858790038e-03, -1.385076969470191e-02, -3.315407241900396e-02, -1.394251326475185e-01, -5.392306655875680e-01, -1.123209076525158e+00, -1.543675663353792e+00, -1.806561944607717e+00, -1.992378816065432e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

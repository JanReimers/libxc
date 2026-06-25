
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.309618719932783e+00, -4.228256507847486e+00, -4.114404675757964e+00, -3.957025078479549e+00, -3.743295700687909e+00, -3.460418934805033e+00, -3.099862129885529e+00, -2.665171451884385e+00, -2.181658180118644e+00, -1.683400182067371e+00, -1.145739929321101e+00, -6.670330050340685e-01, -5.631764287174911e-01, -4.749596534444671e-01, -3.605455076226096e-01, -2.456009850581283e-01, -1.256795901367059e-01, -4.212190574642724e-02, -8.771878165864031e-03, -9.701651707498995e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.355168382855539e+00, -5.239404510738995e+00, -5.076934702981248e+00, -4.851329461078932e+00, -4.542751658877550e+00, -4.129563240735703e+00, -3.592449221886215e+00, -2.923281793728303e+00, -2.156162866738820e+00, -1.473508319261390e+00, -9.860251476391133e-01, -7.894117041531054e-01, -7.136196999253409e-01, -5.440417173511428e-01, -3.327586382783513e-01, -2.267671491449190e-01, -1.510036576918286e-01, -5.547749244118438e-02, -1.168920230127681e-02, -1.293544137870212e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.195246656299172e-06, -4.552057661864263e-06, -5.118462416747843e-06, -6.057192813873494e-06, -7.712404811716886e-06, -1.090231071179838e-05, -1.788376903876877e-05, -3.613306102005271e-05, -9.497307758744293e-05, -3.102656407874215e-04, -1.442598782679782e-03, -8.021557858790036e-03, -1.385076969470192e-02, -3.315407241900398e-02, -1.394251326475185e-01, -5.392306655875683e-01, -1.123209076525156e+00, -1.543675663353731e+00, -1.806561944608507e+00, -1.992378816150317e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

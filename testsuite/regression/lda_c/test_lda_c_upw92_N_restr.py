
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_upw92_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_upw92", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.181785815647394e-01, -1.175894747821141e-01, -1.167442217512348e-01, -1.155328966132673e-01, -1.138000414661218e-01, -1.113276830194121e-01, -1.078142614688481e-01, -1.028523619515022e-01, -9.592351573910259e-02, -8.653193580517465e-02, -7.530893738167484e-02, -6.744956803188715e-02, -6.417753224351123e-02, -5.908547679046669e-02, -5.051753564119376e-02, -3.875849712925160e-02, -2.488595706359627e-02, -1.172698990289337e-02, -3.349693752811730e-03, -4.547980625172911e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_upw92_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_upw92", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.278064869589163e-01, -1.272069774109885e-01, -1.263465620693366e-01, -1.251130141678808e-01, -1.233473330995405e-01, -1.208259592416662e-01, -1.172382613105135e-01, -1.121616086543474e-01, -1.050514645625478e-01, -9.537035316012604e-02, -8.372616845719719e-02, -7.551704056157021e-02, -7.208485280645549e-02, -6.672524897290630e-02, -5.765090438521948e-02, -4.504564613728312e-02, -2.978084047334459e-02, -1.456379863443658e-02, -4.303682685515460e-03, -5.981856036020152e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

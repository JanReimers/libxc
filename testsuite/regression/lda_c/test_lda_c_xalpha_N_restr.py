
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_xalpha_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_xalpha", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.081498750166679e+00, -2.039452469507453e+00, -1.980526417330794e+00, -1.898880512656334e+00, -1.787589689797316e+00, -1.639396344499308e+00, -1.448529932249636e+00, -1.214077922786723e+00, -9.450629391182924e-01, -6.670775291040538e-01, -4.325025299073081e-01, -3.147722409613938e-01, -2.745978009151725e-01, -2.207409900311278e-01, -1.499834208619897e-01, -8.369288154652205e-02, -3.670564297392554e-02, -1.174645410413772e-02, -2.431920025744522e-03, -2.688937650895131e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_xalpha_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_xalpha", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.775331666888906e+00, -2.719269959343270e+00, -2.640701889774392e+00, -2.531840683541778e+00, -2.383452919729755e+00, -2.185861792665744e+00, -1.931373242999515e+00, -1.618770563715631e+00, -1.260083918824390e+00, -8.894367054720718e-01, -5.766700398764109e-01, -4.196963212818584e-01, -3.661304012202300e-01, -2.943213200415037e-01, -1.999778944826529e-01, -1.115905087286961e-01, -4.894085729856739e-02, -1.566193880551696e-02, -3.242560034326029e-03, -3.585250201193508e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

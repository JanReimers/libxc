
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_bkl2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_bkl2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.231203278410572e+00, -4.148350195105470e+00, -4.032310844468930e+00, -3.871690988567026e+00, -3.653093292259645e+00, -3.362745829772363e+00, -2.990372132203758e+00, -2.536303534314408e+00, -2.021565755752764e+00, -1.493980303308535e+00, -9.979903773806316e-01, -6.468501526594750e-01, -5.557193625544379e-01, -4.568576481420203e-01, -3.272730905468561e-01, -2.104176889846852e-01, -1.203964245053575e-01, -3.608753068902283e-02, -4.865190916313959e-03, -5.377875301790262e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_bkl2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_bkl2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.461747036939073e+00, -5.348089168950964e+00, -5.188717553719398e+00, -4.967719537173897e+00, -4.666105105726380e+00, -4.263698082656182e+00, -3.743817168209431e+00, -3.102190705809456e+00, -2.361910437831693e+00, -1.602306011160461e+00, -1.015757807484122e+00, -8.171849444611503e-01, -7.237025671523176e-01, -5.691206112975982e-01, -3.682199912317182e-01, -1.886489608343540e-01, -1.262059388640131e-01, -6.035701231242085e-02, -6.515487007524998e-03, -7.170500402387016e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_bkl2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_bkl2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.929834658595322e-06, -2.092115982268836e-06, -2.349302563424897e-06, -2.774489433068253e-06, -3.521276487392922e-06, -4.951400498312995e-06, -8.048706403827340e-06, -1.602605003264286e-05, -4.208038575752913e-05, -1.568048592599383e-04, -8.387095043739982e-04, -3.633564515752397e-03, -6.411019829577657e-03, -1.486951121075045e-02, -6.420955215023741e-02, -4.921467757984939e-01, -2.326705644684032e+00, 2.758207488714555e+01, 7.777527077456832e+00, 6.371562524775597e-261]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pw_rpa_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pw_rpa", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.409519107331728e-01, -1.403424243718187e-01, -1.394674456994103e-01, -1.382125062363461e-01, -1.364151259366781e-01, -1.338461961170224e-01, -1.301859297817041e-01, -1.249959892671868e-01, -1.177040398678320e-01, -1.077258127874367e-01, -9.563643134830800e-02, -8.704908968455302e-02, -8.344237961288394e-02, -7.779132229681253e-02, -6.817594762134395e-02, -5.475109494926956e-02, -3.843358970658876e-02, -2.166172455547538e-02, -8.626139464538683e-03, -2.028252382175107e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pw_rpa_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pw_rpa", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.509106379686113e-01, -1.502948881443339e-01, -1.494107572665853e-01, -1.481423544848173e-01, -1.463249800087616e-01, -1.437259576260559e-01, -1.400195482467542e-01, -1.347570325960405e-01, -1.273472066142649e-01, -1.171723528620132e-01, -1.047776255243018e-01, -9.591839664401583e-02, -9.218149583600181e-02, -8.630503115470679e-02, -7.623786043959263e-02, -6.200703417092523e-02, -4.434318400225060e-02, -2.557758429316639e-02, -1.041203996997167e-02, -2.492365702212446e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

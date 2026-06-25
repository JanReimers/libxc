
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_q1d_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_q1d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.169495804818399e+00, -4.080145258586667e+00, -3.953968980052417e+00, -3.776982943984237e+00, -3.530674690395105e+00, -3.190316008389932e+00, -2.720409272748911e+00, -2.064558036156587e+00, -1.180244518782144e+00, -3.799184289338652e-01, -1.492114149241446e-01, -6.071507368808419e-01, -5.532551421975805e-01, -4.073445971189206e-01, -1.347574446712363e-01, -8.874713756155412e-03, -3.540155001184212e-04, -1.150114297865897e-05, -1.092707117871034e-07, -1.550502249055653e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_q1d_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_q1d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.896509365907074e+00, -5.814168384307866e+00, -5.703187650686247e+00, -5.559180011573124e+00, -5.384871312533353e+00, -5.202651204350257e+00, -5.074721474009992e+00, -5.059205101877486e+00, -4.577034123962347e+00, -2.230267809866799e+00, -9.547608274437355e-01, -1.026811656210553e+00, -7.501793176210492e-01, -8.046098678706334e-01, -6.657623702051978e-01, -5.706047765657146e-02, -1.573537841433295e-03, -4.609562982487921e-05, -4.370847533114972e-07, -6.202009002166883e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_q1d_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_q1d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.617894099271309e-06, 4.274363788070102e-06, 5.397464689010685e-06, 7.461997362044005e-06, 1.165189096113475e-05, 2.135980245663427e-05, 4.787665060827222e-05, 1.322261204558845e-04, 3.789480158647865e-04, 6.936322167823112e-04, 2.013067423777099e-03, 1.743501896046373e-02, 4.646047141470721e-03, 9.714771991022193e-02, 4.580196459750684e-01, 2.421833932464434e-01, 7.467103893859457e-02, 6.931575235708552e-02, 7.933607343781124e-02, 8.742142547855462e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

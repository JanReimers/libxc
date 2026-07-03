
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_sb98_2a_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_2a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.349375273414916e+00, -3.286813160291972e+00, -3.199168664726308e+00, -3.077808253882861e+00, -2.912562613188973e+00, -2.692953525700079e+00, -2.411144353358761e+00, -2.067410661875551e+00, -1.677725181021342e+00, -1.275652934734151e+00, -8.783032536765768e-01, -5.811941008451721e-01, -5.061095452463116e-01, -4.263263443726169e-01, -3.169462800231282e-01, -2.083294853932269e-01, -1.121713496912188e-01, -3.957846745156073e-02, -8.595517720789179e-03, -1.013595202096628e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_sb98_2a_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_2a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.245198661391687e+00, -4.159445304367593e+00, -4.039079048286301e+00, -3.871913005346590e+00, -3.643235110271446e+00, -3.337051381668155e+00, -2.939365011960518e+00, -2.444872253791354e+00, -1.870041403788282e+00, -1.283941262729401e+00, -8.491762052027306e-01, -7.155840032679543e-01, -6.351978131451371e-01, -5.188916007044704e-01, -3.562452745949801e-01, -2.125793944246109e-01, -1.256234713789276e-01, -5.146375310211752e-02, -1.136362433674176e-02, -1.343723051640394e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_sb98_2a_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_2a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.925369696266852e-06, -2.080661924725800e-06, -2.327227530604607e-06, -2.736140439411430e-06, -3.458190341846691e-06, -4.853185142885399e-06, -7.915665280311107e-06, -1.594520383828256e-05, -4.255863678765843e-05, -1.581488178825176e-04, -8.074677674802043e-04, -3.185284883428482e-03, -7.854654096381617e-03, -1.235866710689362e-02, -5.110382866945741e-02, -3.166517063901158e-01, -1.552859151582860e+00, -2.496343631222222e+00, -1.801555610945221e+00, -1.094783631055925e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

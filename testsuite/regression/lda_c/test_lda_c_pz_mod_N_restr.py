
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pz_mod_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pz_mod", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.184008294513353e-01, -1.177980522232994e-01, -1.169330210822064e-01, -1.156930243120895e-01, -1.139185102244373e-01, -1.113855023467721e-01, -1.077837925060020e-01, -1.026943429749576e-01, -9.558717218124098e-02, -8.597612772892017e-02, -7.460500652161819e-02, -6.681499103660826e-02, -6.364538179575116e-02, -5.883547873596629e-02, -5.063186290258635e-02, -3.893787321242278e-02, -2.491619914399709e-02, -1.171018693721203e-02, -3.338439473370627e-03, -4.506436826536622e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pz_mod_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pz_mod", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.282513784405045e-01, -1.276395034666607e-01, -1.267611282012236e-01, -1.255013933233706e-01, -1.236973303726553e-01, -1.211193231100288e-01, -1.174474012060362e-01, -1.122446064628571e-01, -1.049459105488831e-01, -9.499535530618339e-02, -8.304790288351406e-02, -7.469400121686551e-02, -7.123710778315143e-02, -6.598983546959553e-02, -5.759694239754545e-02, -4.527227409792776e-02, -2.985475396284676e-02, -1.454556849493558e-02, -4.291750431458101e-03, -5.930727728571926e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

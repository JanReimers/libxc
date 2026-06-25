
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pz_mod_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pz_mod", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.184008294441798e-01, -1.177980521908859e-01, -1.169330209316680e-01, -1.156930235872483e-01, -1.139185065466881e-01, -1.113854822076815e-01, -1.077836692159041e-01, -1.026934541695503e-01, -9.557905206232829e-02, -8.587465833359677e-02, -7.310662360483323e-02, -5.903799557372949e-02, -5.525390531178646e-02, -5.154600502321055e-02, -4.358727441129193e-02, -3.200331716665360e-02, -1.895555528143173e-02, -8.176851955595355e-03, -2.273899605821961e-03, -3.222098122603433e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pz_mod_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pz_mod", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.282502027277529e-01, -1.282525541663322e-01, -1.276370077591998e-01, -1.276419992333317e-01, -1.267557703779187e-01, -1.267664862993606e-01, -1.254897017765385e-01, -1.255130861924189e-01, -1.236712069924484e-01, -1.237234604535175e-01, -1.210589117952723e-01, -1.211797710525657e-01, -1.173005214842255e-01, -1.175945045837662e-01, -1.118605136873577e-01, -1.126303055086779e-01, -1.038322254083610e-01, -1.060741903385544e-01, -9.133306827997859e-02, -9.883871762058552e-02, -7.089072795209475e-02, -9.788287050680768e-02, -5.183613946719897e-02, -1.122182840627603e-01, -4.841724736068796e-02, -1.100386334348823e-01, -4.537417428094025e-02, -1.003934475792077e-01, -3.895609738502496e-02, -8.943449570527967e-02, -2.948079027658052e-02, -7.403715203705431e-02, -1.863254343982125e-02, -5.244546634086889e-02, -8.955091877431777e-03, -2.735057281383059e-02, -2.776981182594221e-03, -8.310944750782149e-03, -4.179757348131113e-04, -1.129371905844807e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pz_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pz", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.183926489241093e-01, -1.177897469177005e-01, -1.169245335025026e-01, -1.156842684934894e-01, -1.139093546174540e-01, -1.113757345926450e-01, -1.077730121334005e-01, -1.026813773675340e-01, -9.556470308305970e-02, -8.585666757689848e-02, -7.308427276525235e-02, -5.901732352793859e-02, -5.523262229742754e-02, -5.154600502321055e-02, -4.358727441129193e-02, -3.200331716665360e-02, -1.895555528143173e-02, -8.176851955595355e-03, -2.273899605821961e-03, -3.222098122603433e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pz_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pz", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.282440466536567e-01, -1.282463976821934e-01, -1.276307542700550e-01, -1.276357448565334e-01, -1.267493746524174e-01, -1.267600886137839e-01, -1.254830971047746e-01, -1.255064770671277e-01, -1.236642928588879e-01, -1.237165357761974e-01, -1.210515345480781e-01, -1.211723673196012e-01, -1.172924433166365e-01, -1.175863539611016e-01, -1.118513694171077e-01, -1.126209372343163e-01, -1.038215177340534e-01, -1.060626599472121e-01, -9.132067035879017e-02, -9.882255478128495e-02, -7.088020672592364e-02, -9.785288749985213e-02, -5.183222257061740e-02, -1.121592871460759e-01, -4.841318962778680e-02, -1.099731575052681e-01, -4.537417428094025e-02, -1.003934475792077e-01, -3.895609738502496e-02, -8.943449570527967e-02, -2.948079027658052e-02, -7.403715203705431e-02, -1.863254343982125e-02, -5.244546634086889e-02, -8.955091877431777e-03, -2.735057281383059e-02, -2.776981182594221e-03, -8.310944750782149e-03, -4.179757348131113e-04, -1.129371905844807e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m11_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.558758665687532e+00, -1.577402866799535e+00, -1.590963651491736e+00, -1.585354418696725e+00, -1.534776237055157e+00, -1.409510085687314e+00, -1.228719498927598e+00, -1.146167329097814e+00, -1.222951044569867e+00, -1.119092276998768e+00, -6.941355077007214e-01, -3.702993733011430e-01, -2.394520713731959e-01, -1.868630804351550e-01, -1.562034323954408e-01, -6.933163495298290e-02, -1.772753844832812e-02, -1.095713344751415e-03, -1.077597086916251e-05, -1.463840461380300e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m11_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.498682374728946e-02, -3.574678647637872e-01, -7.818654688291921e-01, -1.317780825675902e+00, -1.880112156723591e+00, -2.173915860344193e+00, -1.665985415816148e+00, -4.596313602308427e-01, -2.196555223417960e-01, -7.826367895963827e-01, -7.618139241761746e-01, -2.431736462716262e-01, -2.046836552115479e-01, -9.929621065143672e-02, -9.984705952266149e-02, -7.576906242444448e-02, -2.287817782042355e-02, -1.959335491942313e-03, -2.144243998014131e-05, -2.927489638402862e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m11_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.602355615809388e-06, 8.458561350281016e-06, 8.290012965582064e-06, 8.156418031353512e-06, 8.264595034862883e-06, 9.144344275785352e-06, 1.126718135349379e-05, 8.118326744031223e-06, -5.469245920067886e-05, -2.679860372005857e-04, -5.919687006529106e-04, -7.690545338635523e-03, -1.052275457668815e-03, -5.736279512761344e-03, -9.129284077648633e-02, -1.531042617011688e-01, -4.599140571931867e-01, -3.846789766708913e-01, -2.216251666195102e-02, -3.007742065964769e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m11_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.963480907993012e-02, -6.122203634576050e-02, -4.952189324054085e-02, -3.412463681847576e-02, -1.648384933942843e-02, -3.286947455712498e-03, -8.361556573269287e-03, -3.124568715431795e-02, -2.581954799929397e-02, -2.202499751735270e-03, 6.027362034329651e-04, -1.602983534346342e-02, -5.321094993908844e-02, -9.112046117707186e-02, -2.395360215950785e-02, -6.707503767562495e-03, -2.762972062361660e-03, -3.902020716414438e-05, -2.014250080827539e-08, -3.813809813727658e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

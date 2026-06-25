
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_hyb_tau_hcth_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_hyb_tau_hcth", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.010765161264774e-01, -1.004582810469567e-01, -9.958712041247197e-02, -9.837313094699091e-02, -9.670875814522563e-02, -9.447103296929482e-02, -9.147475570508140e-02, -8.710620691177218e-02, -7.867645909245501e-02, -5.877541878355300e-02, -4.108988781051014e-02, -5.725079715684950e-02, -5.546265865533799e-02, -5.017774914093006e-02, -3.900375203875241e-02, -3.239276938331665e-03, 3.480504097653146e-02, 2.446008201832588e-02, 6.706636282725238e-03, 8.170831742220213e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_hyb_tau_hcth_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_hyb_tau_hcth", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.174624181526727e-01, -1.162654892105660e-01, -1.145048083258048e-01, -1.119411720033548e-01, -1.083324099512743e-01, -1.037018316478578e-01, -9.922293069504921e-02, -9.949938537067141e-02, -1.159530073371210e-01, -1.559940395989817e-01, -1.604893469905984e-01, -6.416259557592140e-02, -6.742025846006187e-02, -5.653425554205394e-02, -7.608571287461123e-02, -9.921108887391034e-02, -5.853357094202469e-03, 2.726714293646444e-02, 8.708080415276345e-03, 1.084690061128193e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_hyb_tau_hcth_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_hyb_tau_hcth", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.747398246078367e-08, 8.678222842464509e-08, 8.423132969125396e-08, 7.723769485757522e-08, 6.050857024910823e-08, 2.657956783292805e-08, -7.733062882338828e-09, 2.594818767287078e-07, 3.760672571531843e-06, 3.670466700464206e-05, 3.057330751669330e-04, 5.611871754441614e-06, 1.899717176266517e-03, -4.504841260664018e-05, 2.976005397071798e-02, 5.111250430581943e-01, 3.236357061967726e+00, 7.919618223083361e+00, 1.222721396876507e+01, 1.522119273440806e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

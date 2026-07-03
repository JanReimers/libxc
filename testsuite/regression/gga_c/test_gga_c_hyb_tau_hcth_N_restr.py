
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.010765161264774e-01, -1.004582810469567e-01, -9.958712041247200e-02, -9.837313094699104e-02, -9.670875814522556e-02, -9.447103296929482e-02, -9.147475570508143e-02, -8.710620691177215e-02, -7.867645909245512e-02, -5.877541878355306e-02, -4.108988781051016e-02, -5.725079715684951e-02, -5.546265865533799e-02, -5.017774914093003e-02, -3.900375203875245e-02, -3.239276938331715e-03, 3.480504097653152e-02, 2.446008201832589e-02, 6.706636282725239e-03, 8.170831742220217e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.174624181526724e-01, -1.162654892105658e-01, -1.145048083258045e-01, -1.119411720033548e-01, -1.083324099512736e-01, -1.037018316478578e-01, -9.922293069504937e-02, -9.949938537067068e-02, -1.159530073371219e-01, -1.559940395989817e-01, -1.604893469905977e-01, -6.416259557592108e-02, -6.742025846006186e-02, -5.653425554205359e-02, -7.608571287461152e-02, -9.921108887391046e-02, -5.853357094202309e-03, 2.726714293646485e-02, 8.708080415276447e-03, 1.084690061128202e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.747398246078352e-08, 8.678222842464321e-08, 8.423132969125801e-08, 7.723769485757484e-08, 6.050857024910306e-08, 2.657956783293210e-08, -7.733062882316760e-09, 2.594818767286704e-07, 3.760672571531923e-06, 3.670466700464196e-05, 3.057330751669316e-04, 5.611871754469279e-06, 1.899717176266540e-03, -4.504841260662943e-05, 2.976005397071826e-02, 5.111250430581946e-01, 3.236357061967730e+00, 7.919618223082860e+00, 1.222721396873881e+01, 1.522119273081201e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

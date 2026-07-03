
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_mn12_l_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.000559939170150e-01, -2.892895578078132e-01, -2.752767920204064e-01, -2.577472272887392e-01, -2.366521264086281e-01, -2.109672598136981e-01, -1.741082919864366e-01, -1.084516978937684e-01, -9.961578805764246e-03, 8.184299257934738e-02, 1.335407551176293e-01, -8.145626950948257e-02, -5.209580389270802e-02, -4.023723386231436e-02, 5.964896351358884e-03, 7.371061735781922e-02, -3.496657156403038e-02, -7.272546736798546e-02, -2.368319000936778e-02, -3.232671212479442e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_mn12_l_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.299979781566922e-01, -6.827340005534605e-01, -6.210404071515263e-01, -5.459810476642772e-01, -4.669664311592144e-01, -4.092616194316794e-01, -4.085396742227052e-01, -4.385747997367112e-01, -3.296746700846962e-01, -2.386386636332463e-01, -1.667930053482852e-01, -1.323859301849590e-01, -1.252884306619839e-01, -1.627382775519592e-01, -1.343802736901507e-01, -4.890161774923461e-02, 1.039674211353863e-01, -7.343448511313938e-02, -3.018036688979405e-02, -4.251917679813457e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mn12_l_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.631433771469102e-07, -1.908286986772394e-07, -2.438210765592439e-07, -3.478671899297738e-07, -5.521623129257423e-07, -9.248731276358475e-07, -1.387875105561336e-06, -6.079338577203432e-07, 8.948634598641009e-06, 6.824532493782802e-05, 7.398645213703579e-04, 1.869828939554775e-02, 3.614745643794504e-03, 7.949807484650916e-03, 1.136703402345504e-01, 8.910283637307168e-01, 1.348461166492501e+00, 4.527629815158187e-01, 5.336076768354168e-02, 1.327025183283980e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mn12_l_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.024464243663154e-02, 9.422509538895984e-03, 8.365695462213241e-03, 7.125135119576914e-03, 5.946886725864226e-03, 5.449991637753138e-03, 6.498620528371085e-03, 8.373779574300895e-03, 6.422392547404446e-03, 4.339516198512403e-03, 1.514698768463821e-03, -1.545612429494255e-02, 2.298152184627086e-02, 5.678549636128970e-02, 1.636361857925449e-02, -1.730068607524929e-02, -1.272052546376261e-01, -1.484984210277210e-02, -2.388012655189308e-04, -4.533689816792060e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

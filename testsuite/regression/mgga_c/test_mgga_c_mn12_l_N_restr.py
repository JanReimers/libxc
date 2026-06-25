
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.000559939170152e-01, -2.892895578078131e-01, -2.752767920204064e-01, -2.577472272887391e-01, -2.366521264086281e-01, -2.109672598136981e-01, -1.741082919864366e-01, -1.084516978937683e-01, -9.961578805764260e-03, 8.184299257934732e-02, 1.335407551176295e-01, -8.145626950948254e-02, -5.209580389270803e-02, -4.023723386231437e-02, 5.964896351358898e-03, 7.371061735781906e-02, -3.496657156403071e-02, -7.272546736798549e-02, -2.368319000936777e-02, -3.232671212479435e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.299979781566925e-01, -6.827340005534603e-01, -6.210404071515263e-01, -5.459810476642770e-01, -4.669664311592141e-01, -4.092616194316794e-01, -4.085396742227052e-01, -4.385747997367111e-01, -3.296746700846962e-01, -2.386386636332465e-01, -1.667930053482848e-01, -1.323859301849589e-01, -1.252884306619839e-01, -1.627382775519592e-01, -1.343802736901508e-01, -4.890161774923402e-02, 1.039674211353860e-01, -7.343448511313917e-02, -3.018036688979368e-02, -4.251917679813421e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.631433771469105e-07, -1.908286986772386e-07, -2.438210765592440e-07, -3.478671899297731e-07, -5.521623129257417e-07, -9.248731276358478e-07, -1.387875105561336e-06, -6.079338577203428e-07, 8.948634598641000e-06, 6.824532493782800e-05, 7.398645213703575e-04, 1.869828939554775e-02, 3.614745643794504e-03, 7.949807484650909e-03, 1.136703402345504e-01, 8.910283637307149e-01, 1.348461166492482e+00, 4.527629815154402e-01, 5.336076766634027e-02, 1.327024348838588e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.024464243663154e-02, 9.422509538895988e-03, 8.365695462213239e-03, 7.125135119576917e-03, 5.946886725864222e-03, 5.449991637753138e-03, 6.498620528371085e-03, 8.373779574300891e-03, 6.422392547404443e-03, 4.339516198512397e-03, 1.514698768463794e-03, -1.545612429494255e-02, 2.298152184627085e-02, 5.678549636128973e-02, 1.636361857925444e-02, -1.730068607524954e-02, -1.272052546376262e-01, -1.484984210277212e-02, -2.388012655190308e-04, -4.533689816805479e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

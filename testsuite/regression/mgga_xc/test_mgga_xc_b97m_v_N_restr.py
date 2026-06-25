
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_xc_b97m_v_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_b97m_v", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.471483119542603e+00, -5.357212785425233e+00, -5.197285041889317e+00, -4.975852385369142e+00, -4.673479185890376e+00, -4.267312999873714e+00, -3.731334487836779e+00, -3.040522360446315e+00, -2.206279275584095e+00, -1.366525599754647e+00, -7.598809094855953e-01, -5.978186808276118e-01, -6.208784088881812e-01, -5.207118925189379e-01, -3.474428439564433e-01, -2.071058044077857e-01, -1.084799101987187e-01, -4.682086499546952e-02, -1.270361045181661e-02, -1.716775741775538e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_xc_b97m_v_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_b97m_v", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.032053816367371e+00, -6.865740439972667e+00, -6.637241299914185e+00, -6.330321230413318e+00, -5.931761711437649e+00, -5.437906526031330e+00, -4.853894679397211e+00, -4.150799931587318e+00, -3.197628827967899e+00, -2.044878990093408e+00, -1.190716602667844e+00, -8.888818548114026e-01, -9.502329518552585e-01, -7.482168552972960e-01, -4.437188163939115e-01, -2.554819564323995e-01, -1.207037110933489e-01, -5.795137743141796e-02, -1.636627009294191e-02, -2.256709345790270e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_b97m_v_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_b97m_v", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.005077924462980e-05, -1.103705672820276e-05, -1.257940394047201e-05, -1.506723883127791e-05, -1.924021179171533e-05, -2.657068229053999e-05, -4.010150105705488e-05, -6.628470308843198e-05, -1.190099380677120e-04, -2.306866395094554e-04, -5.063768447554621e-04, 5.415125399346455e-04, -7.429444817725186e-03, -4.092331301804975e-02, -1.050543400022866e-01, -3.502551068292641e-01, -2.245820672714594e+00, -4.953943264694689e+00, -5.287268641267564e+00, -5.148238100533482e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_b97m_v_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_b97m_v", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.534993889216416e-02, 1.580412190765199e-02, 1.652392678216959e-02, 1.769088452940086e-02, 1.961065656859629e-02, 2.272340204922997e-02, 2.729470276375231e-02, 3.191569208098108e-02, 3.104054666918319e-02, 2.155886438110084e-02, 1.274462698057564e-02, 9.556071153177598e-03, 6.040853754871058e-02, 9.946775846566848e-02, 6.370767533808144e-02, 4.159038009398918e-02, 1.446785823561162e-02, 8.077449498846318e-04, 1.068650814910578e-05, 2.119250163007823e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.471483119542602e+00, -5.357212785425231e+00, -5.197285041889316e+00, -4.975852385369141e+00, -4.673479185890376e+00, -4.267312999873714e+00, -3.731334487836779e+00, -3.040522360446314e+00, -2.206279275584095e+00, -1.366525599754648e+00, -7.598809094855951e-01, -5.978186808276115e-01, -6.208784088881811e-01, -5.207118925189379e-01, -3.474428439564431e-01, -2.071058044077856e-01, -1.084799101987188e-01, -4.682086499546947e-02, -1.270361045181661e-02, -1.716775741775537e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.032053816367370e+00, -6.865740439972664e+00, -6.637241299914185e+00, -6.330321230413319e+00, -5.931761711437647e+00, -5.437906526031328e+00, -4.853894679397211e+00, -4.150799931587317e+00, -3.197628827967899e+00, -2.044878990093408e+00, -1.190716602667844e+00, -8.888818548114025e-01, -9.502329518552582e-01, -7.482168552972956e-01, -4.437188163939115e-01, -2.554819564323991e-01, -1.207037110933486e-01, -5.795137743141780e-02, -1.636627009294197e-02, -2.256709345790278e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.005077924462980e-05, -1.103705672820276e-05, -1.257940394047201e-05, -1.506723883127792e-05, -1.924021179171534e-05, -2.657068229054000e-05, -4.010150105705486e-05, -6.628470308843198e-05, -1.190099380677120e-04, -2.306866395094554e-04, -5.063768447554618e-04, 5.415125399346405e-04, -7.429444817725200e-03, -4.092331301804976e-02, -1.050543400022865e-01, -3.502551068292648e-01, -2.245820672714593e+00, -4.953943264694483e+00, -5.287268641266282e+00, -5.148238100841121e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.534993889216414e-02, 1.580412190765198e-02, 1.652392678216959e-02, 1.769088452940087e-02, 1.961065656859627e-02, 2.272340204922998e-02, 2.729470276375231e-02, 3.191569208098109e-02, 3.104054666918319e-02, 2.155886438110084e-02, 1.274462698057566e-02, 9.556071153177607e-03, 6.040853754871059e-02, 9.946775846566855e-02, 6.370767533808146e-02, 4.159038009398924e-02, 1.446785823561185e-02, 8.077449498843695e-04, 1.068650814916971e-05, 2.119250163736935e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

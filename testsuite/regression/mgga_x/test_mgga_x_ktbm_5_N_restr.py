
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_5_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_5", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.712305958579292e+00, -4.619748942171815e+00, -4.490100787649212e+00, -4.310600786840147e+00, -4.066198460095699e+00, -3.741272956441808e+00, -3.323606269317390e+00, -2.810931459222091e+00, -2.216719727961624e+00, -1.570383577484730e+00, -9.735884789945308e-01, -6.412062164042583e-01, -5.686728301412286e-01, -4.842780813053608e-01, -3.445500696746845e-01, -1.992560182914081e-01, -8.808341522145635e-02, -2.824285818217400e-02, -5.861793415904085e-03, -6.492939407960622e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_5_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_5", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.912579729584342e+00, -5.782893054231154e+00, -5.600960257961437e+00, -5.348528949302101e+00, -5.003815055287784e+00, -4.543909517855914e+00, -3.951484453788321e+00, -3.231240414855345e+00, -2.447775131080970e+00, -1.741992476519512e+00, -1.151989764073257e+00, -7.911821962092925e-01, -7.770772539759386e-01, -6.021842330228492e-01, -3.901769201087392e-01, -2.319825295622189e-01, -1.075508086047957e-01, -3.478718384513250e-02, -7.205536930843789e-03, -7.963751269146489e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_5_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_5", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.287807694356637e-06, -7.893504840405169e-06, -8.850962956169397e-06, -1.042719086807228e-05, -1.317542437312391e-05, -1.836649736088818e-05, -2.929102911301171e-05, -5.556184561016393e-05, -1.265876818908851e-04, -3.112753268211462e-04, -7.557583100512335e-04, -3.825537266567266e-03, -1.788272937396765e-02, -4.421386002903512e-02, -1.398786737140460e-01, -4.520082624850381e-01, -1.832829279510460e+00, -1.735223087894448e+01, -4.431796107448173e+02, -3.910163170909147e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_5_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_5", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.535403799399366e-03, 7.673064439389965e-03, 7.873835181159972e-03, 8.168045559671312e-03, 8.601407152846548e-03, 9.241644591640416e-03, 1.017919163992504e-02, 1.146952737567413e-02, 1.268353118691479e-02, 1.104202409030188e-02, 4.326572516368102e-03, -1.401334027544886e-03, 2.667572436851788e-02, 4.412019202095748e-02, 4.915773350490953e-02, 3.461552185475446e-02, 1.321367417952487e-02, 4.211734360502192e-03, 9.782527417381962e-04, 1.186736081126736e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

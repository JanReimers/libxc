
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.712305958579291e+00, -4.619748942171816e+00, -4.490100787649215e+00, -4.310600786840147e+00, -4.066198460095700e+00, -3.741272956441808e+00, -3.323606269317389e+00, -2.810931459222091e+00, -2.216719727961624e+00, -1.570383577484730e+00, -9.735884789945308e-01, -6.412062164042582e-01, -5.686728301412286e-01, -4.842780813053609e-01, -3.445500696746845e-01, -1.992560182914082e-01, -8.808341522145632e-02, -2.824285818217399e-02, -5.861793415904087e-03, -6.492939407960624e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.912579729584341e+00, -5.782893054231155e+00, -5.600960257961439e+00, -5.348528949302100e+00, -5.003815055287787e+00, -4.543909517855915e+00, -3.951484453788321e+00, -3.231240414855346e+00, -2.447775131080970e+00, -1.741992476519510e+00, -1.151989764073256e+00, -7.911821962092918e-01, -7.770772539759386e-01, -6.021842330228493e-01, -3.901769201087391e-01, -2.319825295622190e-01, -1.075508086047955e-01, -3.478718384513245e-02, -7.205536930843796e-03, -7.963751269146483e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.287807694356637e-06, -7.893504840405171e-06, -8.850962956169398e-06, -1.042719086807228e-05, -1.317542437312391e-05, -1.836649736088819e-05, -2.929102911301172e-05, -5.556184561016395e-05, -1.265876818908850e-04, -3.112753268211461e-04, -7.557583100512337e-04, -3.825537266567264e-03, -1.788272937396765e-02, -4.421386002903514e-02, -1.398786737140460e-01, -4.520082624850382e-01, -1.832829279510461e+00, -1.735223087894448e+01, -4.431796107448176e+02, -3.910163170909147e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([7.535403799399368e-03, 7.673064439389967e-03, 7.873835181159972e-03, 8.168045559671315e-03, 8.601407152846552e-03, 9.241644591640423e-03, 1.017919163992504e-02, 1.146952737567413e-02, 1.268353118691477e-02, 1.104202409030186e-02, 4.326572516368109e-03, -1.401334027544913e-03, 2.667572436851784e-02, 4.412019202095747e-02, 4.915773350490963e-02, 3.461552185475441e-02, 1.321367417952466e-02, 4.211734360502135e-03, 9.782527417382017e-04, 1.186736081126740e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

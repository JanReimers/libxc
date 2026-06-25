
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_9_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_9", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.995392537725271e+00, -4.896747834946138e+00, -4.758367848816836e+00, -4.566319131156741e+00, -4.303765886004987e+00, -3.952138838382363e+00, -3.493676773751957e+00, -2.914442100770838e+00, -2.207673518709937e+00, -1.421328263810351e+00, -7.961122666153351e-01, -5.470452196376169e-01, -5.729987073096272e-01, -4.888926896921130e-01, -3.197770498973068e-01, -1.605621975709453e-01, -6.611859347933181e-02, -2.089032360829006e-02, -4.330305479802926e-03, -4.797882599566750e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_9_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_9", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.245810475079642e+00, -6.111860658601985e+00, -5.924368077810201e+00, -5.665142285531565e+00, -5.313191351919737e+00, -4.848199169358063e+00, -4.259115805118070e+00, -3.559691991969073e+00, -2.787985894872581e+00, -1.906392413167462e+00, -1.080840383424776e+00, -8.014822914942539e-01, -8.606087700509528e-01, -6.735513255977031e-01, -4.365422690470072e-01, -2.083407444941084e-01, -8.141015323486642e-02, -2.539300972832548e-02, -5.234060972500672e-03, -5.780205416562370e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_9_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_9", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.916342255741467e-06, -9.653477516185736e-06, -1.081745887629497e-05, -1.273034784227064e-05, -1.605566742829808e-05, -2.230260691143901e-05, -3.530504683734574e-05, -6.580009966087326e-05, -1.432920165532374e-04, -3.192707436948023e-04, -6.808851409141855e-04, -3.406517848442410e-03, -1.983564168770890e-02, -4.990930069550744e-02, -1.457524626198541e-01, -4.188987442292789e-01, -1.617892260447591e+00, -1.526774785978256e+01, -3.924186221421386e+02, -3.478715506908626e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_9_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_9", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.016078286712518e-02, 1.045086965252106e-02, 1.088391284899409e-02, 1.154037840539909e-02, 1.255621250378656e-02, 1.416751404584219e-02, 1.677208463779616e-02, 2.082295375393545e-02, 2.509150688173608e-02, 2.107137727228561e-02, 8.645306572949126e-03, 9.978814685700482e-03, 5.973881837087527e-02, 9.119644141963207e-02, 1.022882581540949e-01, 4.947099858716568e-02, 1.319448891497542e-02, 3.761976446110225e-03, 8.667997469192220e-04, 1.055800696596174e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.995392537725272e+00, -4.896747834946137e+00, -4.758367848816834e+00, -4.566319131156739e+00, -4.303765886004986e+00, -3.952138838382364e+00, -3.493676773751958e+00, -2.914442100770838e+00, -2.207673518709937e+00, -1.421328263810351e+00, -7.961122666153351e-01, -5.470452196376169e-01, -5.729987073096273e-01, -4.888926896921130e-01, -3.197770498973068e-01, -1.605621975709453e-01, -6.611859347933183e-02, -2.089032360829007e-02, -4.330305479802924e-03, -4.797882599566750e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.245810475079643e+00, -6.111860658601985e+00, -5.924368077810198e+00, -5.665142285531564e+00, -5.313191351919734e+00, -4.848199169358064e+00, -4.259115805118071e+00, -3.559691991969073e+00, -2.787985894872582e+00, -1.906392413167463e+00, -1.080840383424777e+00, -8.014822914942541e-01, -8.606087700509530e-01, -6.735513255977031e-01, -4.365422690470071e-01, -2.083407444941084e-01, -8.141015323486646e-02, -2.539300972832551e-02, -5.234060972500666e-03, -5.780205416562366e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.916342255741469e-06, -9.653477516185732e-06, -1.081745887629497e-05, -1.273034784227064e-05, -1.605566742829808e-05, -2.230260691143900e-05, -3.530504683734573e-05, -6.580009966087324e-05, -1.432920165532374e-04, -3.192707436948024e-04, -6.808851409141854e-04, -3.406517848442411e-03, -1.983564168770890e-02, -4.990930069550743e-02, -1.457524626198542e-01, -4.188987442292788e-01, -1.617892260447591e+00, -1.526774785978256e+01, -3.924186221421384e+02, -3.478715506908626e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.016078286712518e-02, 1.045086965252105e-02, 1.088391284899409e-02, 1.154037840539909e-02, 1.255621250378655e-02, 1.416751404584220e-02, 1.677208463779616e-02, 2.082295375393545e-02, 2.509150688173610e-02, 2.107137727228564e-02, 8.645306572949150e-03, 9.978814685700495e-03, 5.973881837087528e-02, 9.119644141963207e-02, 1.022882581540950e-01, 4.947099858716585e-02, 1.319448891497541e-02, 3.761976446110222e-03, 8.667997469192205e-04, 1.055800696596171e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

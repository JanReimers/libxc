
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_rmspbel_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmspbel", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.921759772187082e+00, -1.351987934465703e+00, -3.922094092856708e-01, -1.726975782265701e-01, -7.781158654272442e-02, -2.053487569831259e-02, -3.838585506945625e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_rmspbel_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmspbel", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.492634655077575e+00, -2.494970393257436e+00, -1.709730593683649e+00, -1.711460924388483e+00, -3.057743157669082e-01, -3.952269923696707e-01, -2.265642174341631e-01, -2.608213483510494e-02, -8.327350758377941e-02, -8.296405943693241e-04, -2.741778485069957e-02, -2.722272306143004e-02, -5.541548354971548e-04, -3.939539036233512e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rmspbel_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmspbel", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.176249070336938e-04, 0.000000000000000e+00, -1.170625321142806e-04, -4.876537367605622e-04, 0.000000000000000e+00, -4.828199852394269e-04, -1.791594112623349e-01, 0.000000000000000e+00, -6.227206346234680e-02, -1.920094267168326e+00, 0.000000000000000e+00, -4.925669667939703e-01, -4.480488187468800e+01, 0.000000000000000e+00, -3.158639759018516e+00, -5.010438138482385e-01, 0.000000000000000e+00, -4.673562674431769e-01, -2.299384621521281e+00, 0.000000000000000e+00, -3.291332783654090e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rmspbel_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmspbel", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.731066840236124e-06, 7.493944799408424e-12, 5.618445528739160e-05, 7.710517286831743e-18, 2.780577958714076e-02, 8.628839292600253e-11, 5.091063415793000e-03, 0.000000000000000e+00, 6.728934169736459e-07, 1.496631004961004e-16, 1.940531269953787e-19, 0.000000000000000e+00, 7.404292033527526e-37, 3.241001709824301e-17]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

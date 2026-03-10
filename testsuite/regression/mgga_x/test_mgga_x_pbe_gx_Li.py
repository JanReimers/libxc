
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_pbe_gx_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_pbe_gx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.119164116982275e+00, -1.456779734439053e+00, -2.762254005967172e-01, -1.920612823000739e-01, -6.785693839428888e-02, -7.018959225328004e-05, -9.009913532690002e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_pbe_gx_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_pbe_gx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.791395069923126e+00, -2.794008046915960e+00, -1.895318122052807e+00, -1.896991924020990e+00, -2.055497279296859e-01, -2.132830750918390e-01, -2.548252197533284e-01, 5.593281331022187e-02, -7.405974864220354e-02, 1.800559177112915e-03, -2.365568981329519e-04, 5.835094683694252e-02, -4.176439973008035e-09, 1.559889221239700e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_pbe_gx_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_pbe_gx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.077282082095598e-04, 0.000000000000000e+00, -3.066192922066075e-04, -1.315393622640465e-03, 0.000000000000000e+00, -1.310808682240352e-03, -3.474114053854200e-01, 0.000000000000000e+00, -3.364798223512440e-01, -4.617552222584217e+00, 0.000000000000000e+00, -1.438178141888380e+03, -1.718294939158061e+02, 0.000000000000000e+00, -3.651622923132129e+06, 1.310621762955518e+00, 0.000000000000000e+00, -1.285154557990790e+03, 6.062562472335664e+00, 0.000000000000000e+00, -3.016111240605311e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_pbe_gx_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_pbe_gx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.086739814880790e-02, 2.084876870966884e-02, 2.976190858745893e-02, 2.973565841958481e-02, 1.016204975571006e-01, 9.947265497243082e-02, 2.318092027832028e-01, 1.839183288016926e-02, 5.200294807098368e-01, 1.487805368564671e-03, 6.731926909384685e-13, 1.869836983336652e-02, 3.158397088905464e-27, 1.315728374770669e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

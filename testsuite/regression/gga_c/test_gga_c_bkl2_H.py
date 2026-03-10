
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_bkl2_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bkl2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.236811303579714e-02, -2.665298284506561e-02, -1.784030070545768e-02, -1.626484887458538e-03, -3.723290383905037e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_bkl2_H_2_vrho():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bkl2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.658342058358030e-02, 1.980168493011679e-01, -3.967281915657447e-02, 2.221360249503444e+01, -3.447300380608340e-02, 2.187935754929523e+01, -7.872255210603318e-03, 2.510985112236104e+00, -2.421273904941110e-08, 1.703967853405527e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_bkl2_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bkl2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.191514494322094e-03, 8.383028988644186e-03, 4.191514494322094e-03, 4.840452027292026e-03, 9.680904054584051e-03, 4.840452027292026e-03, 3.283823462366724e-02, 6.567646924733449e-02, 3.283823462366724e-02, 6.960579280127285e-01, 1.392115856025457e+00, 6.960579280127285e-01, 1.585536447052901e-02, 3.171072894105802e-02, 1.585536447052901e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_br89_explicit_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.382820109865282e+00, -1.207219819808327e+00, -4.834082114637349e-01, -1.469858898755505e-01, -8.663521731957677e-02, -2.748592977476325e-01, -1.907535500975168e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_br89_explicit_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.870105475266116e+00, -1.871878320358321e+00, -1.753296076344643e+00, -1.754905270613644e+00, -4.232460088234687e-01, -4.227546040636191e-01, -2.240620127314839e-01, -7.256576645266265e-02, -8.457650497490425e-02, -1.607860264534784e-02, -2.351270757597366e-01, -7.210614463652729e-02, -1.692908792678263e+00, -1.015637364853239e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_explicit_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.181934467212656e-07, 0.000000000000000e+00, -6.181773168185923e-07, -9.884038661595799e-04, 0.000000000000000e+00, -9.856421993325428e-04, -7.962962569963536e-02, 0.000000000000000e+00, -7.980238099954853e-02, -2.064043515898826e+00, 0.000000000000000e+00, -8.455340307639522e+02, -6.382502597318963e+01, 0.000000000000000e+00, -3.112928104319529e+07, -2.401870599807358e+02, 0.000000000000000e+00, -7.488104875052054e+02, -1.927862937769328e+05, 0.000000000000000e+00, -2.775265776932566e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_explicit_Li_2_vlapl():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.002418697754419e-05, -1.005104532871921e-05, -5.363978364576837e-03, -5.362660941506676e-03, -5.991288505554708e-03, -5.996629414932751e-03, -2.476028993762273e-02, -3.374658281257536e-03, -4.769875805470494e-02, -3.963491101600474e-03, -1.114706135682782e-03, -3.399946632728156e-03, -7.314797225364615e-06, -3.783311391096098e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_explicit_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.207739832814191e-05, 3.216334505190084e-05, 1.716473076664582e-02, 1.716051501282135e-02, 1.917212321777508e-02, 1.918921412778480e-02, 7.923292780039276e-02, 1.079890650002412e-02, 1.526360257750555e-01, 1.268317152512152e-02, 3.567059634184903e-03, 1.087982922473011e-02, 2.340735112116676e-05, 1.210659645150752e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mbeef_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbeef", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.931506215788901e+00, -1.376562251774970e+00, -3.663147655650537e-01, -1.727982080891604e-01, -8.230249851699377e-02, -1.268150442236761e-02, -2.442549378833550e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mbeef_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbeef", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.445620291041557e+00, -2.447949703611110e+00, -1.641981110817315e+00, -1.643511058209943e+00, -4.582164344613562e-01, -6.105718883847973e-01, -2.242602748782419e-01, -1.564257543705461e-02, -1.052959840864513e-01, -3.340273512097686e+00, -1.760739966418811e-02, -1.633328016411364e-02, -3.518763460842179e-04, -7.643679515169349e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbeef_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbeef", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.203374228326005e-04, 0.000000000000000e+00, -2.195939546350707e-04, -1.015375529439937e-03, 0.000000000000000e+00, -1.011707672737137e-03, -1.255429415442688e-01, 0.000000000000000e+00, 5.858753117882671e-02, -2.933385171683866e+00, 0.000000000000000e+00, 3.769355057515693e-01, -9.717907279431495e+00, 0.000000000000000e+00, 6.773170677882600e+09, 7.773473715863041e-01, 0.000000000000000e+00, 3.569003723728548e-01, 3.629055217755243e+00, 0.000000000000000e+00, 1.477874340487480e+11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbeef_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbeef", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.294951823361391e-06, -5.142947013783804e-12, 3.249775691232934e-06, 4.332571326853012e-19, 4.174260960712036e-02, 1.434470117990640e-10, -5.127857974785538e-03, 0.000000000000000e+00, 2.385752389008746e-06, -2.759629601650690e+00, -1.087388572587485e-17, 0.000000000000000e+00, 1.123251023705560e-34, -6.446960285763257e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

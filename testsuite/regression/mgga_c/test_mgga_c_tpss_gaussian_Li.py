
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_tpss_gaussian_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpss_gaussian", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.934998883632614e-02, -4.020232965266048e-02, -4.001281559425678e-03, -2.468452642756626e-03, -6.150191448040679e-09, -7.610292449240171e-09, -1.790373540551646e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_tpss_gaussian_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpss_gaussian", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.055073295579366e-01, -1.054747853907534e-01, -8.828604941806426e-02, -8.826079265669379e-02, -1.836370869599672e-02, -1.845907485756517e-02, -2.922093050542939e-02, -3.961290088760903e-01, -2.696198933090118e-03, -9.667915969016627e-03, -4.883755371269127e-08, -4.993138184870445e-08, -1.135888036141307e-15, -1.343523980950553e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_tpss_gaussian_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpss_gaussian", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.317711165706785e-05, 1.933547508966204e-04, 8.320973591704656e-05, 2.081294986967723e-04, 3.188333859070190e-04, 2.080357672027583e-04, 1.724627919416696e-02, -2.337011064695350e-02, 1.729639531707925e-02, 3.293810122958883e+01, 8.871827059292714e+01, 4.555383480055958e+02, 1.573295984389005e+01, 3.144461526318003e+01, 6.253977020260315e+04, 4.337572391321501e-04, -2.079030226926437e-04, 4.456754269383553e-04, 1.606482458132185e-06, 3.212964916435885e-06, 1.606482458140203e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_tpss_gaussian_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpss_gaussian", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.228876034607552e-03, -7.228876034607552e-03, -3.378081523828133e-03, -3.378081523828132e-03, 5.394847490658048e-04, 5.394847490658045e-04, -1.137149538100345e+00, -1.137149538100094e+00, -3.762481170314239e-02, -3.762481167274501e-02, 2.604408427747418e-14, 2.604408427747419e-14, -9.070600575986318e-32, -9.070600575986323e-32]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

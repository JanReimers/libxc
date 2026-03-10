
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hse06_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.417782428260778e+00, -1.021708241272463e+00, -3.309748979872625e-01, -1.484541525075943e-01, -7.424805558970921e-02, -2.045636684024765e-02, -3.838584770558009e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hse06_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.804919539800875e+00, -1.806421365721238e+00, -1.238883981980082e+00, -1.239817163680255e+00, -3.308105597921963e-01, -3.310329264552972e-01, -1.917534523093405e-01, -1.236116060912498e-01, -7.552122232107267e-02, 3.419889397264869e-01, -2.728152086727657e-02, -2.708750813878819e-02, -5.541554329784570e-04, -3.939542297868219e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse06_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.521405790199173e-04, 9.190971700708737e-05, -1.514036650475769e-04, -7.005890331699798e-04, 2.980993506782571e-04, -6.978176012023042e-04, -5.374471388316959e-02, 6.249948659585068e-03, -5.356566177524286e-02, 2.553500803631357e-01, 6.762268918356342e+00, 3.381134459178171e+00, -4.447739325090433e+01, 2.258698854598491e+01, 1.129349427299245e+01, 1.678587300288571e-04, 3.357174600577143e-04, 1.678587300288571e-04, 1.606482458164484e-06, 3.212964916328967e-06, 1.606482458164484e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

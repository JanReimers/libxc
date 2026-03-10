
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_b97_d_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.909859433511796e+00, -1.344456779430025e+00, -4.723430211770033e-01, -1.675647951310278e-01, -8.558050681128924e-02, -1.956118289078445e-02, -4.112155329813334e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_b97_d_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.521711934995198e+00, -2.523989866502515e+00, -1.727782318198439e+00, -1.729280009233815e+00, -2.796045200101602e-01, -2.804323126861535e-01, -2.214490068393271e-01, 8.807770922520136e-01, -4.836741604605806e-02, 5.669178779180063e-01, -2.788520556733710e-02, -2.654010771443868e-02, -9.308228831123840e-04, 5.152418757517264e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_b97_d_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.059207449892398e-05, 0.000000000000000e+00, -2.020461430861956e-05, -2.659296753066996e-04, 0.000000000000000e+00, -2.639404539726300e-04, -1.710692183174398e-01, 0.000000000000000e+00, -1.707251854976898e-01, -1.248777322832204e+00, 0.000000000000000e+00, 1.350962662660077e+02, -1.421400342033211e+02, 0.000000000000000e+00, 1.618436379822787e+04, -6.915730223418446e-01, 0.000000000000000e+00, -4.351055177447025e-01, -8.063040116964439e+00, 0.000000000000000e+00, 2.732234627840223e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

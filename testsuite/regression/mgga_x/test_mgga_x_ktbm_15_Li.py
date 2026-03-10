
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_15_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_15", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.106886738679211e+00, -1.474772352667420e+00, -3.225978866102023e-01, -1.890192676400360e-01, -7.222264207502294e-02, -1.218933527023757e-02, -2.277748771546983e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_15_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_15", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.609502428008977e+00, -2.612051480316367e+00, -1.740903013419483e+00, -1.742345397073799e+00, -3.997100799941991e-01, -4.006667228921254e-01, -2.414913364301262e-01, -1.487434568138110e-02, -8.729391429466733e-02, -4.717454193858134e-04, -1.631887959482734e-02, -1.552762526373435e-02, -3.288568245859456e-04, -2.240064899990315e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_15_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_15", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.209673239782041e-04, 0.000000000000000e+00, -7.185312532688822e-04, -2.822096995017225e-03, 0.000000000000000e+00, -2.814578783983374e-03, -6.415890238475855e-02, 0.000000000000000e+00, -6.784078423298581e-02, -1.104174605259358e+01, 0.000000000000000e+00, -1.651191071355251e+01, -9.448641052186625e+01, 0.000000000000000e+00, -4.131917817113637e+04, 3.234606962251677e-01, 0.000000000000000e+00, -1.476441746897871e+01, 6.910909084396651e-01, 0.000000000000000e+00, -1.870580009599012e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_15_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_15", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.161489761850900e-02, 3.158777385716220e-02, 4.549521603088093e-02, 4.548513588118039e-02, 1.869739298545987e-02, 2.041141194702538e-02, 3.436528495773474e-01, 2.111359480655076e-04, 2.861576332909491e-01, 1.683494707321573e-05, -9.851123950826452e-08, 2.147901396954067e-04, -6.644273362790240e-16, 8.160071795949421e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

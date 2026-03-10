
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_wb97x_d_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.376602684603128e+00, -9.620385436050140e-01, -2.699661680564546e-01, -6.844587795908658e-02, -1.555819268705662e-02, 8.495972768797849e-03, 1.259634189821768e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_wb97x_d_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.786746399209519e+00, -1.788303695117748e+00, -1.180929457597464e+00, -1.181896227009511e+00, -2.879849511186017e-02, -2.756468147088090e-02, -1.137569767157884e-01, 4.253753036449019e-01, -1.291462964313656e-02, 2.619653795807753e-01, 1.019270427032173e-02, 1.066294893841013e-02, 2.778762705585022e-05, 5.611358098517509e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_wb97x_d_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.029296172542368e-04, 0.000000000000000e+00, -1.024402232090218e-04, -6.200736579773957e-04, 0.000000000000000e+00, -6.177995556876519e-04, -1.781017600017060e-01, 0.000000000000000e+00, -1.787374228751924e-01, 4.285741608578921e+00, 0.000000000000000e+00, 8.149677043830067e+01, -2.632828220382534e+01, 0.000000000000000e+00, 9.647816412195947e+03, 8.916999680708516e-01, 0.000000000000000e+00, 9.591307765263763e-01, 1.510274913053931e+00, 0.000000000000000e+00, 2.530573043698618e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

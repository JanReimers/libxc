
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hse03_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse03", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.428758591088147e+00, -1.032687028398629e+00, -3.416105832749333e-01, -1.555997048228278e-01, -7.826773707379765e-02, -2.053159051458175e-02, -3.838587476957806e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hse03_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse03", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.815694426909376e+00, -1.817195281278478e+00, -1.249525590207530e+00, -1.250458992696047e+00, -3.413361637164293e-01, -3.415596556417354e-01, -1.997804703109576e-01, -1.237538161436333e-01, -7.877569249441917e-02, 3.419889375356788e-01, -2.745355931415863e-02, -2.725486253891876e-02, -5.541560847196047e-04, -3.939544638854939e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse03_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse03", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.526416437168591e-04, 9.190971700708737e-05, -1.519051041726053e-04, -7.028914707022534e-04, 2.980993506782571e-04, -7.001118766212570e-04, -5.395602002692500e-02, 6.249948659585077e-03, -5.377610199040961e-02, 4.277502134906319e-02, 6.762268918356339e+00, 3.381134459178170e+00, -5.081879818937443e+01, 2.258698854598494e+01, 1.129349427299247e+01, 1.678587300069673e-04, 3.357174600139347e-04, 1.678587300069673e-04, 1.606783862002785e-06, 3.213567724005570e-06, 1.606783862002785e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

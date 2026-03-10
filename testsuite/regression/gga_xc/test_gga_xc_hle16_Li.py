
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_hle16_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hle16", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.348140432024187e+00, -1.632672417502766e+00, -5.676044793144989e-01, -2.155710682184187e-01, -1.023598703911143e-01, -3.223150795851233e-02, -6.511387576596146e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_hle16_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hle16", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.167002670566760e+00, -3.169889950432493e+00, -2.160717396734547e+00, -2.162635995544342e+00, -3.082604131215060e-01, -3.082723385270380e-01, -2.938214210574636e-01, 7.196867429778014e-01, -7.449205293359915e-02, 4.840324524259623e-01, -4.445615003721069e-02, -4.318676151231181e-02, -1.227738569651229e-03, 1.330278174281531e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_hle16_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hle16", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.739199176571455e-05, 0.000000000000000e+00, 7.739158009326724e-05, -4.013396071383061e-05, 0.000000000000000e+00, -3.914436269369633e-05, -2.159886754449169e-01, 0.000000000000000e+00, -2.159490108195597e-01, 3.386222564709922e+00, 0.000000000000000e+00, 2.113080022950290e+02, -1.335721193510451e+02, 0.000000000000000e+00, 2.544169321818748e+04, -1.119549748491919e+00, 0.000000000000000e+00, -7.154530349070264e-01, -1.282460091908862e+01, 0.000000000000000e+00, 4.273776215390526e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

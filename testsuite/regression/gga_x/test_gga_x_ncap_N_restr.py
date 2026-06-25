
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_ncap_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ncap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.308488615289852e+00, -4.226935782941608e+00, -4.112783477774748e+00, -3.954912287967890e+00, -3.740336595164872e+00, -3.455899617851042e+00, -3.092200556834202e+00, -2.650527924904467e+00, -2.151324163521048e+00, -1.632851088366810e+00, -1.105051363363348e+00, -6.659631897946096e-01, -5.631738636501180e-01, -4.735226608363336e-01, -3.527499921574244e-01, -2.394878385843467e-01, -1.651881403004063e-01, -1.650474249720131e-01, -2.743593616183267e-01, -5.446984587694966e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_ncap_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ncap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.367821005004762e+00, -5.253090467618330e+00, -5.092219668632811e+00, -4.869165511804668e+00, -4.564833533883849e+00, -4.159124938334354e+00, -3.636132228440421e+00, -2.994655055467017e+00, -2.266988685811671e+00, -1.545224302896779e+00, -9.875222315489114e-01, -7.960869872918195e-01, -7.143084302110773e-01, -5.519184772556655e-01, -3.534800704726954e-01, -1.854843797922958e-01, -5.288455237452240e-02, 5.706485003064796e-02, 1.361986889965819e-01, 2.019337858081400e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_ncap_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ncap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.043318709261693e-06, -4.375506229341041e-06, -4.900093046375018e-06, -5.762635087953378e-06, -7.264648178124389e-06, -1.010123182040687e-05, -1.610106754695054e-05, -3.092201045060900e-05, -7.588657792549232e-05, -2.542849391186012e-04, -1.294115483922969e-03, -7.371451625153388e-03, -1.359362783739951e-02, -2.951582193053945e-02, -1.101062565401894e-01, -7.166446978982971e-01, -1.134563844657900e+01, -6.244752657791863e+02, -1.366811859424482e+05, -1.962535688444989e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

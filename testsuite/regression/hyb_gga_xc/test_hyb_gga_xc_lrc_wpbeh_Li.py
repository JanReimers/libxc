
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lrc_wpbeh_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lrc_wpbeh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.405983606863263e+00, -9.808870431284342e-01, -2.480301732516816e-01, -7.421892069734198e-02, -1.111165128757865e-02, -6.165891713190036e-05, -3.960537981963321e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lrc_wpbeh_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lrc_wpbeh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.821630791915451e+00, -1.823211074905765e+00, -1.228624177023437e+00, -1.229623221256454e+00, -2.489221953977002e-01, -2.490627396656467e-01, -1.159484817418600e-01, -9.775002143192535e-02, -1.817596967349561e-02, 3.428185800405024e-01, -1.292948708999724e-04, -1.262067867256822e-04, -9.536029854276559e-10, -3.426219656192366e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lrc_wpbeh_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lrc_wpbeh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.556319845000126e-04, 9.190971700708737e-05, -1.549371755132656e-04, -6.492145274360753e-04, 2.980993506782571e-04, -6.466602562237041e-04, -5.572988873787513e-02, 6.249948659585068e-03, -5.558715312229873e-02, 2.008546255264949e+00, 6.762268918356342e+00, 3.380798213881072e+00, -4.848777118095658e+00, 2.258698854598491e+01, 1.129349427285980e+01, -2.777917272783637e-04, 3.357174600577143e-04, -2.326932935512352e-04, 1.606463466485652e-06, 3.212964916328967e-06, 1.606475548450347e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

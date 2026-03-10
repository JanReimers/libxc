
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_ol1_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ol1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.642713869251945e+01, 8.166571576288963e+00, 8.115612270933854e-01, 1.325407068063027e-01, 2.877092391495718e-02, 3.439215006094232e-01, 1.507730730264144e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_ol1_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ol1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.598185387333169e+01, 2.602952266459156e+01, 1.230105293470095e+01, 1.232252405089874e+01, 3.826852632215774e-01, 3.809998097128192e-01, 2.140683392006728e-01, -3.384719928655449e-01, 2.614340445250297e-02, -1.344653883702626e-01, -3.355858606835487e-01, -3.473570726737176e-01, -1.576023950218727e-01, -1.317300665226419e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_ol1_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ol1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.352436606140533e-03, 0.000000000000000e+00, 2.346281237129176e-03, 6.842400391581170e-03, 0.000000000000000e+00, 6.825218412078838e-03, 4.701866093346068e-01, 0.000000000000000e+00, 4.707703224254132e-01, 3.268546492841681e+00, 0.000000000000000e+00, 8.706104067134545e+03, 4.772121200624385e+01, 0.000000000000000e+00, 2.727185009635903e+08, 7.487371432341580e+03, 0.000000000000000e+00, 7.653004171556669e+03, 9.151476662472548e+08, 0.000000000000000e+00, 2.547109560978589e+09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

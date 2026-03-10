
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_k_csk_loc4_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk_loc4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.217380335279993e+00, 4.411920008317717e+00, 3.416710351683373e+00, 2.577498149504321e-02, 7.226988855177095e-02, 6.790618985826407e+01, 1.144554864212650e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_k_csk_loc4_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk_loc4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.217356802578060e+00, -4.217263685220781e+00, -1.041317624949139e+00, -1.029240527950765e+00, 1.264789177531119e+00, 1.205530574756432e+00, 1.678206436167266e-02, 5.054534597553481e-01, -5.990713140812930e-02, -1.210226358618996e+00, 5.014518844873237e-01, 5.188933394301500e-01, 2.340442352287937e-01, -1.185586352308746e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_csk_loc4_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk_loc4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.927193037561568e-02, 0.000000000000000e+00, 1.921993050708768e-02, 4.963361324999620e-02, 0.000000000000000e+00, 4.947682039302235e-02, -6.853121063186742e-01, 0.000000000000000e+00, -6.167412989765378e-01, 2.324752318952767e+01, 0.000000000000000e+00, -1.291918909342438e+04, 3.784109146366873e+02, 0.000000000000000e+00, 2.454376727176486e+09, -1.111023334654098e+04, 0.000000000000000e+00, -1.135621965072012e+04, -1.358963613974630e+09, 0.000000000000000e+00, 2.292358375079883e+10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_csk_loc4_Li_2_vlapl():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk_loc4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.794124233218109e-08, 1.810305285528483e-08, 2.573018610102924e-02, 2.582841564820684e-02, 2.171249997765634e-01, 2.140127693011994e-01, 2.005225148158087e-02, 2.171249999999520e-01, 1.771280259892347e-02, 0.000000000000000e+00, 2.171250000000001e-01, 2.171250000000002e-01, 2.171249999999998e-01, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

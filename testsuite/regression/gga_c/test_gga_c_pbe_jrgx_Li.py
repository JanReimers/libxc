
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pbe_jrgx_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_jrgx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.047384464915130e-02, -5.494908482011330e-02, -7.071850425784378e-03, -1.636667082645073e-02, -2.813612665765483e-03, -2.403739875027344e-08, -5.718895409317915e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pbe_jrgx_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_jrgx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.172999365708075e-01, -1.171600599482059e-01, -1.065061023538062e-01, -1.063954532117641e-01, -3.170596996831259e-02, -3.171780820131913e-02, -2.308072404056464e-02, -1.095860818509677e-01, -1.136558323103356e-02, 5.207527717837046e-01, -1.555130866138473e-07, -1.562943757132359e-07, -3.595954710757833e-15, -4.257155405648118e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pbe_jrgx_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_jrgx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.687400323784306e-05, 7.374800647568612e-05, 3.687400323784306e-05, 1.288307730576733e-04, 2.576615461153467e-04, 1.288307730576733e-04, 5.967206215007409e-03, 1.193441243001482e-02, 5.967206215007409e-03, 2.086015079944714e+00, 4.172030159889428e+00, 2.086015079944714e+00, 1.821686126571500e+01, 3.643372253142999e+01, 1.821686126571500e+01, 5.299980805252446e-04, 1.059996161050489e-03, 5.299980805252446e-04, 5.079257483112241e-06, 1.015851496622448e-05, 5.079257483112241e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

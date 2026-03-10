
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_rppscan_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rppscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.565505986010903e-02, -2.438854299236690e-02, -1.481762904283234e-02, -2.012621562903424e-04, -3.846315913599158e-08, -1.067638503069928e-03, -5.788917053522284e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_rppscan_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rppscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.481108043040236e-02, -3.473828000250046e-02, -3.781899381156489e-02, -3.775361074584976e-02, -4.931938850677492e-02, -4.933936153499967e-02, -1.594402626466459e-03, -1.591277537839822e-01, -1.343048660198847e-02, -9.393543880072114e-02, -2.008547655874806e-03, -2.023105915393410e-03, -1.075222065182060e-05, -1.347139219250735e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rppscan_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rppscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.683420483836389e-05, 3.366840967672779e-05, 1.683420483836389e-05, 7.432328808584583e-05, 1.486465761716917e-04, 7.432328808584583e-05, 1.843077645214990e-02, 3.686155290429981e-02, 1.843077645214990e-02, 2.112852474674841e+00, 4.225704949349682e+00, 2.112852474674841e+00, 7.837063043306020e+01, 1.567412608661204e+02, 7.837063043306020e+01, 2.991459126025925e+00, 5.982918252051850e+00, 2.991459126025925e+00, 6.472757710678005e+03, 1.294551542135601e+04, 6.472757710678005e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rppscan_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rppscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.563259570392184e-03, -1.563259570392183e-03, -2.251993729828260e-03, -2.251993729828260e-03, -7.795966562943756e-03, -7.795966562943750e-03, -8.030276864435672e-02, -8.030276864433900e-02, -1.874213984263761e-01, -1.874213982749570e-01, -1.738969408900175e-10, -1.738969408900175e-10, -1.666241956151310e-19, -1.666241956151311e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

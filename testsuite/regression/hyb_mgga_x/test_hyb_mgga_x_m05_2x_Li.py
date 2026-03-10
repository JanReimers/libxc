
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m05_2x_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m05_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.167280152242103e-01, -4.826770995691485e-01, -2.618005426467487e-01, -6.001875030938306e-02, -4.288395607271413e-02, -3.397155584679099e-02, -6.357008037670899e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m05_2x_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m05_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.671774804776884e-01, -6.696682227511902e-01, -5.027326864561533e-01, -5.037390099582916e-01, -1.664966788565349e-01, -1.693866298391637e-01, -1.198894730339811e-01, -4.297287857980549e-02, -1.445834442749888e-02, -1.373933976683818e-03, -4.546475539729337e-02, -4.483786864369565e-02, -9.177263311706705e-04, -6.524175414265820e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m05_2x_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m05_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.770509015039484e-05, 0.000000000000000e+00, -8.738266882252323e-05, -3.800135456872690e-04, 0.000000000000000e+00, -3.787141327973936e-04, -4.709749220404016e-02, 0.000000000000000e+00, -4.676086668865991e-02, -1.481333297492445e+00, 0.000000000000000e+00, -4.586118502742431e-01, -3.606191352859302e+01, 0.000000000000000e+00, -2.941927861630437e+00, -4.673472958659320e-01, 0.000000000000000e+00, -4.351295303387539e-01, -2.141630537713461e+00, 0.000000000000000e+00, -3.065518662983590e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m05_2x_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m05_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.474467967368181e-02, -1.447689928825859e-02, -1.001704166862533e-02, -9.935390234032154e-03, -1.567363150128274e-02, -1.533496776612965e-02, 1.220382671079884e+00, -3.018231609651795e-05, -2.197096149579271e-01, -6.168896702576782e-09, -1.496852473944820e-08, -3.258072019482172e-05, -8.397602448317730e-20, -6.882352345595147e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

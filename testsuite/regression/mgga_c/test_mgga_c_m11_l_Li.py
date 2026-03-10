
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m11_l_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.466366393455854e-01, -1.441616959223239e-01, 1.075038577121571e-01, -2.796630042101865e-02, 2.520492554661560e-02, -3.003782024866418e-02, -7.453872414620775e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m11_l_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.472354367728028e-01, -3.469282214868849e-01, -3.154676448648492e-01, -3.152653518780192e-01, 2.338616162836623e-01, 2.339263548836782e-01, -2.686300569880055e-02, -2.571791643821549e-01, 2.459132774365532e-02, 3.592172858415032e+00, -3.775061806448011e-02, -3.817429715840414e-02, -8.768713814015443e-04, -1.286685901891998e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m11_l_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.511726762709142e-04, -5.023453525418284e-04, -2.511726762709142e-04, -2.424683161729463e-04, -4.849366323458926e-04, -2.424683161729463e-04, 3.130811872663792e-02, 6.261623745327584e-02, 3.130811872663792e-02, -1.811611618777389e+01, -3.623223237554778e+01, -1.811611618777389e+01, 1.087334643244208e+02, 2.174669286488416e+02, 1.087334643244208e+02, 1.714784216102451e-03, 3.429568432204902e-03, 1.714784216102451e-03, 1.641437032129145e-05, 3.282874064258289e-05, 1.641437032129145e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m11_l_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.985446758652015e-02, 4.985446758652014e-02, 3.553663941110240e-02, 3.553663941110240e-02, -4.330573423252154e-02, -4.330573423252160e-02, 8.071395298799826e-01, 8.071395298798049e-01, -3.541908769592295e-01, -3.541908766730777e-01, -9.004560191247212e-08, -9.004560191192871e-08, -2.379088345821075e-19, -2.379120657220583e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

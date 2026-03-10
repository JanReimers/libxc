
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_revtca_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_revtca", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.463715987925623e-02, -1.945115517076929e-05, -7.001471814376296e-09, -2.142620999015388e-08, -2.235615303265296e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_revtca_H_2_vrho():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_revtca", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.127021926238339e-02, -1.528083426159035e+03, -1.291626704242457e-03, -1.236738353366476e+00, -1.596505849525024e-05, -7.274402201598225e-02, 5.000788591375638e-06, -2.642999492164043e-03, 1.340707245577821e-09, -1.807574372718825e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_revtca_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_revtca", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.246452718617712e-02, 1.449290543723542e-01, 7.246452718617712e-02, 7.840477191731947e-04, 1.568095438346389e-03, 7.840477191731947e-04, 4.645637782355552e-05, 9.291275564711104e-05, 4.645637782355552e-05, -7.569719310822981e-04, -1.513943862164596e-03, -7.569719310822981e-04, -1.927743214996946e-03, -3.855486429993891e-03, -1.927743214996946e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

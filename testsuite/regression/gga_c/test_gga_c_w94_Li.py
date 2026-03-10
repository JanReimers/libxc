
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_w94_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_w94", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.763179102779988e-02, -4.877603166673588e-02, -1.830299385566309e-03, -1.823848077009216e-03, -1.947009614467540e-06, -6.700318988741308e-08, -5.552208074865429e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_w94_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_w94", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.214741818610263e-01, -1.200966691751340e-01, -1.334510026331485e-01, -1.324945411019749e-01, -9.389262656312803e-03, -9.411871221030625e-03, -2.167247995312965e-03, -2.743393962643341e+00, -8.680342602186201e-06, -5.714076612732661e+00, -3.486257335636175e-07, -3.541350328794353e-07, -2.704936054318469e-12, -3.489340035188998e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_w94_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_w94", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.509861859708499e-05, 9.019723719416998e-05, 4.509861859708499e-05, 2.204782472437691e-04, 4.409564944875382e-04, 2.204782472437691e-04, 1.832760365912255e-03, 3.665520731824509e-03, 1.832760365912255e-03, 5.408338455919121e-01, 1.081667691183824e+00, 5.408338455919121e-01, 1.675274974707200e-02, 3.350549949414399e-02, 1.675274974707200e-02, 1.176251340579366e-03, 2.352502681158732e-03, 1.176251340579366e-03, 3.951715880537058e-03, 7.903431761074116e-03, 3.951715880537058e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

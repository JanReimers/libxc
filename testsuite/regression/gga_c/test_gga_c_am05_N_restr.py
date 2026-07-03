
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_am05_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_am05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.111299241191249e-01, -1.103875114671114e-01, -1.093209925290867e-01, -1.077904235713317e-01, -1.055982071240689e-01, -1.024708197001509e-01, -9.804672238127141e-02, -9.190132902622647e-02, -8.369293664722362e-02, -7.357751688165956e-02, -6.337814851872106e-02, -6.175843711006937e-02, -6.102592018907702e-02, -5.340694859346831e-02, -4.341708046907469e-02, -3.206015332238742e-02, -2.023230346038012e-02, -9.515111413944878e-03, -2.719840336988116e-03, -3.689428814827617e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_am05_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_am05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.330228109687072e-01, -1.323765552518913e-01, -1.314338325778877e-01, -1.300499117057849e-01, -1.279999380777017e-01, -1.249264381062060e-01, -1.202554954225164e-01, -1.131135007097600e-01, -1.025108061868524e-01, -8.863426949909237e-02, -7.601639920093912e-02, -7.754323296820614e-02, -7.457938887235803e-02, -6.779886702934311e-02, -5.464643675761940e-02, -3.908467588259834e-02, -2.448262530625249e-02, -1.182642510286752e-02, -3.494706548774394e-03, -4.853196460466844e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_am05_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_am05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.375486072651295e-07, 1.479041000924129e-07, 1.639753487049070e-07, 1.896976900894825e-07, 2.326144876938396e-07, 3.081944765519448e-07, 4.503556608045489e-07, 7.378568500109598e-07, 1.366363898428579e-06, 3.024554838794238e-06, 1.472896059042105e-05, 6.719877006461386e-04, 2.233549131834814e-03, 2.775035223914632e-03, 4.797850071340097e-03, 9.813370143699176e-03, 1.951289666784386e-02, 3.566581704896721e-02, 5.693582383892672e-02, 7.699082553924434e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b1wc_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b1wc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.672387035206403e+00, -3.602355144451248e+00, -3.504242029681266e+00, -3.368368244762843e+00, -3.183296352855153e+00, -2.937117277244623e+00, -2.620489813541879e+00, -2.232052802587423e+00, -1.785765679944416e+00, -1.317744491112581e+00, -8.798514187512576e-01, -5.985956072881443e-01, -5.247319696993388e-01, -4.304870118390536e-01, -3.046314583998480e-01, -1.871253215711428e-01, -1.007129151492674e-01, -3.503081093838535e-02, -7.363344280769086e-03, -8.149312683242991e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b1wc_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b1wc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.674475363137931e+00, -4.578516463236467e+00, -4.444043878598492e+00, -4.257755638217709e+00, -4.003932299930368e+00, -3.666273181295729e+00, -3.232367183151532e+00, -2.701957349158479e+00, -2.097460807718387e+00, -1.468254797506940e+00, -9.511163431430703e-01, -7.685722353852648e-01, -6.852892365223406e-01, -5.537182933906750e-01, -3.787176624181116e-01, -1.931376204474971e-01, -1.112259598794518e-01, -4.545887051268531e-02, -9.799313349413636e-03, -1.086547194246827e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b1wc_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b1wc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.164920602418374e-06, -2.339191589273590e-06, -2.612990928707221e-06, -3.059646733239241e-06, -3.827887546703899e-06, -5.250283779837157e-06, -8.164150494227650e-06, -1.501519362427325e-05, -3.466543154716768e-05, -1.140878490799576e-04, -5.809910049338366e-04, -1.419892903332223e-03, -5.791850134665832e-04, -3.870472088091088e-03, -2.055196586466267e-02, -2.930880116321408e-01, -1.555786959635149e+00, -2.812146345139660e+00, -5.031086317500597e+00, -5.884272057673885e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

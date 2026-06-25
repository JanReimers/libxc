
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_lp_a_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_lp_a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.862174558402161e+00, -4.763958618526936e+00, -4.626313207162895e+00, -4.435596474580614e+00, -4.175632154426483e+00, -3.829467203246578e+00, -3.383622201600750e+00, -2.835965569337311e+00, -2.207573258596372e+00, -1.558226921938715e+00, -1.010282997859831e+00, -7.352767238371719e-01, -6.414332179137844e-01, -5.156290512496872e-01, -3.503463900897825e-01, -1.954982674586183e-01, -8.574074012935277e-02, -2.743855132846159e-02, -5.680723890080110e-03, -6.281091561676437e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_lp_a_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_lp_a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.482899411202881e+00, -6.351944824702581e+00, -6.168417609550527e+00, -5.914128632774152e+00, -5.567509539235310e+00, -5.105956270995438e+00, -4.511496268801000e+00, -3.781287425783082e+00, -2.943431011461829e+00, -2.077635895918287e+00, -1.347043997146441e+00, -9.803689651162293e-01, -8.552442905517126e-01, -6.875054016662496e-01, -4.671285201197100e-01, -2.606643566114911e-01, -1.143209868391370e-01, -3.658473510461545e-02, -7.574298520106814e-03, -8.374788748901916e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

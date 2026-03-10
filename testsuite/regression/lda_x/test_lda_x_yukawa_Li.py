
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_yukawa_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_yukawa", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.599090515080575e+00, -1.072459039100240e+00, -1.855466281829784e-01, -7.287521908398913e-02, -1.201774212846441e-02, -1.244781577550382e-04, -8.801054394122955e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_yukawa_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_yukawa", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.173433238076705e+00, -2.175511162887394e+00, -1.469282541233893e+00, -1.470641384182910e+00, -2.724577440154655e-01, -2.723041623365124e-01, -1.134361956060481e-01, -2.150687327259343e-04, -2.105393935819517e-02, -7.110825593278913e-09, -2.491707698832553e-04, -2.439085805635885e-04, -2.119074828713793e-09, -7.613620396633974e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

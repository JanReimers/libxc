
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_gl_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_gl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.154324713256673e-01, -1.037651097177562e-01, -6.082689056569041e-02, -2.888083868311618e-02, -1.653681708890641e-02, -6.385085449920619e-03, -1.219523527784318e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_gl_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_gl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.262523733952668e-01, -1.260744951524712e-01, -1.144170795203890e-01, -1.142685728637905e-01, -7.004949687563337e-02, -7.008872995878496e-02, -3.394999981987710e-02, -9.715570433646491e-02, -2.026626486911265e-02, -5.196157573582603e-02, -8.290579162251980e-03, -8.333620739263236e-03, -1.540911453572376e-04, -1.859649448383689e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

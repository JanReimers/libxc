
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_rc04_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rc04", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.184920162403567e-02, -6.762290668494063e-02, -4.196536942815707e-02, -1.279358926227337e-02, -6.104680803940324e-03, -3.168417755668599e-03, -5.398038305654029e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_rc04_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rc04", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.531117631297418e-02, -7.518175840331023e-02, -7.201979825223187e-02, -7.190473366711414e-02, -4.894646022746366e-02, -4.898216119461204e-02, -1.566695861693175e-02, -3.578137425861805e-01, -7.845336492337188e-03, -2.197964896938266e+00, -4.162200209100947e-03, -4.208458584240323e-03, -6.148342147311515e-05, -1.011248295608593e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

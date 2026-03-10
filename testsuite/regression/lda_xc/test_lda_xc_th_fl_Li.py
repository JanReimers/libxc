
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_th_fl_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_th_fl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.147592269521485e+00, -1.519202806988516e+00, -5.164878510382364e-01, -3.688515951861879e-01, -2.362949465899673e-01, -1.082340663729505e-01, -1.580807943402637e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_th_fl_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_th_fl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.840727130939281e+00, -2.843259338824620e+00, -1.984664535104359e+00, -1.986299495006626e+00, -6.191950674773505e-01, -6.190249414300460e-01, -4.319204380853899e-01, -1.223542102310328e-01, -2.727400437988208e-01, -2.341142019961825e-02, -1.252331114063131e-01, -1.248112079053599e-01, -1.919604021285164e-02, -1.622252554457966e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

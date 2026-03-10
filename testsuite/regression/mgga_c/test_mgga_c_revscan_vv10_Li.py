
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_revscan_vv10_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revscan_vv10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.707755030080274e-02, -2.553135770780387e-02, -1.309719987772237e-02, -3.061718063394891e-04, -4.784515157760932e-08, -1.111893021074270e-03, -6.455763794533753e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_revscan_vv10_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revscan_vv10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.984523706141586e-02, -3.976839887910250e-02, -4.257655988348660e-02, -4.250811180660932e-02, -4.520296303730401e-02, -4.522043276094253e-02, -2.740407754888987e-03, -1.582640860487750e-01, -1.976712780717712e-02, -8.680614443578295e-02, -2.074541580592087e-03, -2.088576935462155e-03, -1.202888126651905e-05, -1.489224967766572e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revscan_vv10_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revscan_vv10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.434399257797812e-05, 4.868798515595625e-05, 2.434399257797812e-05, 9.362979741582605e-05, 1.872595948316521e-04, 9.362979741582605e-05, 1.658625800603578e-02, 3.317251601207156e-02, 1.658625800603578e-02, 3.610132138328515e+00, 7.220264276657030e+00, 3.610132138328515e+00, 1.153467080056534e+02, 2.306934160113068e+02, 1.153467080056534e+02, 3.111889937633177e+00, 6.223779875266354e+00, 3.111889937633177e+00, 7.218307235702503e+03, 1.443661447140501e+04, 7.218307235702503e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revscan_vv10_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revscan_vv10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.307503569113028e-03, -2.307503569113027e-03, -2.809784119280092e-03, -2.809784119280092e-03, -6.832048288837608e-03, -6.832048288837603e-03, -1.366335957196810e-01, -1.366335957196508e-01, -2.758487640013232e-01, -2.758487637784632e-01, -7.885507414394380e-11, -7.885507414394381e-11, -6.740990255132605e-23, -6.740990255132608e-23]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

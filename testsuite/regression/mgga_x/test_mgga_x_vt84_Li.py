
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_vt84_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_vt84", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.998999629457416e+00, -1.385715869566933e+00, -3.784564473938850e-01, -1.791942364555329e-01, -7.399995373851881e-02, -1.067975072634151e-02, -6.423418311397198e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_vt84_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_vt84", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.355105303075060e+00, -2.357261990912713e+00, -1.670536136809925e+00, -1.672293214186750e+00, -3.248760328149582e-01, -3.262080594618864e-01, -2.098866136279891e-01, -1.528597631044640e-02, -7.762078621129156e-02, -1.189923479194555e-09, -1.597465079041437e-02, -1.590218259885506e-02, -3.025281169602656e-10, -1.300429553593972e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_vt84_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_vt84", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.418101765251546e-03, 0.000000000000000e+00, -1.416436836556099e-03, -2.600865446789519e-03, 0.000000000000000e+00, -2.596398214438739e-03, -9.414525913325482e-02, 0.000000000000000e+00, -9.323769350791650e-02, -3.718641591473332e+01, 0.000000000000000e+00, 1.697306963912623e+01, -6.061298058283543e+01, 0.000000000000000e+00, 6.033159137332541e-01, 1.384910096869945e+01, 0.000000000000000e+00, 1.427925674679179e+01, 4.391537261942147e-01, 0.000000000000000e+00, 6.286025293795701e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_vt84_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_vt84", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.374772048203662e-02, 7.389912572326829e-02, 4.642363974218307e-02, 4.653559094356929e-02, 2.647362694853223e-03, 2.594838165098463e-03, 1.345934458226161e+00, -5.692649747608639e-09, 5.571102251935036e-02, -1.694857481527895e-17, -1.353303417086464e-16, -5.787831298205274e-09, -3.817661762894906e-42, -2.821485405084687e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

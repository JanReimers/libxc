
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_tfvw_opt_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tfvw_opt", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.819547942955894e+01, 7.562409790744228e+01, 7.210571722307392e+01, 6.739549830740108e+01, 6.128361282615600e+01, 5.369819695638728e+01, 4.485786892531715e+01, 3.541371151205973e+01, 2.638370388296550e+01, 1.836739670923028e+01, 9.306965020686674e+00, 2.019049752599201e+00, 1.290396745582165e+00, 1.068915680280303e+00, 7.748912657036113e-01, 5.532229710009100e-01, 4.415405137138360e-01, 3.891739812315892e-01, 3.611556788060378e-01, 3.439661319327891e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_tfvw_opt_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tfvw_opt", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.136017753498287e+01, 8.715069506327123e+01, 8.139883328690129e+01, 7.371367583939265e+01, 6.376983131561817e+01, 5.148052752661099e+01, 3.725569892272033e+01, 2.226998704716669e+01, 8.569053311663225e+00, -9.528330226155681e-01, -1.986523436039677e+00, 1.858459358083500e+00, 1.660500485341870e+00, 8.379756626876771e-01, 1.054407263346857e-01, -2.791053103923344e-01, -3.888144139466027e-01, -3.837742325472302e-01, -3.609242280770766e-01, -3.439633023562921e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_tfvw_opt_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tfvw_opt", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.180936362427329e-04, 4.444892435211894e-04, 4.853556635417799e-04, 5.506924317584209e-04, 6.600829229016314e-04, 8.557563560441680e-04, 1.240565213689064e-03, 2.106989324356039e-03, 4.467039811167332e-03, 1.270202860096615e-02, 4.660538114181383e-02, 1.208962257225934e-01, 1.821003815888156e-01, 3.505524949932411e-01, 1.117563620499395e+00, 6.431858152631056e+00, 7.624362076876436e+01, 2.326385392162103e+03, 2.621525905650400e+05, 1.939366207117577e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

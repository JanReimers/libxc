
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m06_hf_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_hf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.636410858001107e-01, 2.420257406250247e-01, -2.586034173576069e-01, 5.145531758103595e-02, -2.282183369305659e-02, 3.642086316827058e-02, 6.843762812343432e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m06_hf_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_hf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.614445465780875e+00, 1.609612545956095e+00, 3.279230483915632e-01, 3.296716025990852e-01, 1.805810788558709e-02, 3.118101182601335e-02, -5.976400268774452e-02, 4.548001728550935e-02, 4.939558281434534e-02, 1.479073684023422e-03, 4.897555378647675e-02, 4.740335283559004e-02, 9.879974086034842e-04, 7.023667532215546e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m06_hf_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_hf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.675359756577834e-04, 0.000000000000000e+00, 2.668249746250431e-04, 7.967389910909186e-04, 0.000000000000000e+00, 7.946775072942144e-04, -1.119769569710090e-01, 0.000000000000000e+00, -1.098216084593511e-01, 4.078134845905740e+00, 0.000000000000000e+00, -1.335719169691488e+00, -2.703143023010941e+01, 0.000000000000000e+00, -8.568308511623075e+00, 4.514176022264529e-01, 0.000000000000000e+00, -1.267328187268993e+00, 2.305616945083354e+00, 0.000000000000000e+00, -8.928264370008877e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m06_hf_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_hf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.261083444584568e-01, -1.251604472883529e-01, -2.290878049247464e-02, -2.312049511575988e-02, -2.420451385857203e-02, -2.756680682400208e-02, 3.413855882567327e+00, 1.488732769512152e-04, -5.649377130090595e-01, 3.052638189295253e-08, -2.930637709666616e-08, 1.606712254053898e-04, -3.501888446565310e-19, 3.405708675510347e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

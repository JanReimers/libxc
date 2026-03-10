
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m06_sx_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.781171078954909e-02, -5.725102115883426e-02, 8.927006556151834e-03, -1.039513532613881e-04, 5.706557175194360e-08, 1.636472863754986e-02, 3.490958209990071e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m06_sx_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.710510511865070e-02, -8.683315945976003e-02, -6.436878533383449e-02, -6.402120552054590e-02, -7.176746033650147e-02, -7.129320499308683e-02, -6.400010201737788e-03, 5.312662070926153e-01, 1.146443827471666e-02, 3.213786077883324e-01, 2.263222112333413e-02, 2.233697043080720e-02, 3.421084117826403e-04, 8.838513469570101e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_sx_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.412708980890810e-05, 0.000000000000000e+00, 2.421297250085601e-05, -1.349225138972559e-04, 0.000000000000000e+00, -1.350502792239279e-04, 1.952345333558813e-02, 0.000000000000000e+00, 1.739766414885252e-02, 7.690054626895131e+00, 0.000000000000000e+00, 8.821921371976956e+00, -6.689820719662379e+01, 0.000000000000000e+00, -3.318671766923890e+05, -5.639663743421361e-01, 0.000000000000000e+00, -7.409775612191298e+01, -3.684330451000075e+00, 0.000000000000000e+00, -1.612853253864593e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_sx_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.967962407727973e-04, -2.122384770136106e-04, 3.909879930728598e-03, 3.905541732527526e-03, 7.653235803644712e-03, 8.407962097226569e-03, -2.759086379073409e-01, 1.040926708365392e-03, 1.599854415662642e-01, 1.395565818086917e-04, 5.967042893052171e-07, 1.091703388064809e-03, 5.106358027030927e-15, 7.035872782433667e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

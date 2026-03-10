
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_xb1k_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_xb1k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.504564445900352e-01, -5.433855310281193e-01, -1.774942531442144e-01, -6.292954695970934e-02, -3.172141603568533e-02, -3.870805802127895e-02, -1.556258869840989e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_xb1k_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_xb1k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.403914981157717e-01, -9.410188474431753e-01, -6.574320840326248e-01, -6.577734570700209e-01, -1.661446524202587e-01, -1.660432618808187e-01, -8.218236426820920e-02, -1.131414957512114e-02, -3.009081674930493e-02, -2.243171470020747e-03, -1.088675431048645e-02, -1.083296207378674e-02, -2.173259805509167e-03, -1.873013005138643e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_xb1k_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_xb1k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.573540035964337e-05, 0.000000000000000e+00, -6.556995002601656e-05, -2.426193608084158e-04, 0.000000000000000e+00, -2.421721686845205e-04, -3.210998111571252e-02, 0.000000000000000e+00, -3.216119409698701e-02, 7.779524778345821e-01, 0.000000000000000e+00, -3.824310748495253e+02, -2.263051865271535e+01, 0.000000000000000e+00, -1.407733786683281e+07, -3.363874611878738e+02, 0.000000000000000e+00, -3.378604627073167e+02, -4.177827240104549e+07, 0.000000000000000e+00, -1.245059595372673e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_xb1k_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_xb1k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.535420278481735e-03, -1.534572015769308e-03, -1.754667312298454e-03, -1.753913243294452e-03, -4.414736987621210e-04, -4.386980204772437e-04, -9.437213115668523e-02, -1.176431803685671e-07, -1.559459506086730e-02, -3.855053562272995e-11, -1.373116706943418e-07, -1.256638198788993e-07, -8.551510937470652e-12, -4.468127138692302e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m11_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.346118146568628e-01, -1.205877352081609e-01, 6.275225094816456e-03, -1.605281039862350e-02, 3.069923655185956e-03, -5.774974462847242e-02, -1.433180880273534e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m11_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.920318638769734e-01, 1.922038032422149e-01, -3.851032719277882e-01, -3.849412230567548e-01, 5.725762740433635e-02, 5.725344346024007e-02, -5.678942524392874e-03, -1.358281570228940e-01, 1.297791720859530e-02, 1.022848742014812e+00, -7.256960917796472e-02, -7.338415977734841e-02, -1.685989816226771e-03, -2.473953846939926e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m11_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.281552433137418e-04, -2.563104866274836e-04, -1.281552433137418e-04, -2.503201579226491e-04, -5.006403158452983e-04, -2.503201579226491e-04, 1.024584018924738e-02, 2.049168037849476e-02, 1.024584018924738e-02, -9.871758701348080e+00, -1.974351740269616e+01, -9.871758701348080e+00, 3.146533543141033e+01, 6.293067086282066e+01, 3.146533543141033e+01, 1.900754399990568e-03, 3.801508799981137e-03, 1.900754399990568e-03, 1.819563715643328e-05, 3.639127431286657e-05, 1.819563715643328e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m11_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.844511941139931e-02, -2.844511941139930e-02, 4.994363384322870e-02, 4.994363384322870e-02, -1.669932715395733e-02, -1.669932715395727e-02, 1.709214820081454e-01, 1.709214820081082e-01, -1.938659235575434e-01, -1.938659234009220e-01, -2.372866751846204e-07, -2.372866751938583e-07, -6.267183671496214e-19, -6.260850637192526e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

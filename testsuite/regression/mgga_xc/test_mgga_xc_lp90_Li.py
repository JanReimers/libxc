
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_xc_lp90_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_lp90", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.010460468217398e+00, -1.411173411762422e+00, -3.892169315016296e-01, -1.514588165415179e-01, -6.844984238358211e-02, 5.709212871793719e+01, 5.831087529775729e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_xc_lp90_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_lp90", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.734005314863787e+00, -1.734005314863787e+00, -1.642995227263818e+00, -1.642995227263818e+00, -1.964766627638527e-01, -1.964766627638527e-01, -1.729300992767075e-01, -1.729300992766211e-01, -4.093419027950834e-02, -4.093419011766715e-02, -1.420101650816238e+01, -1.420101650816235e+01, -1.943578115707213e+06, -1.943578115707211e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_lp90_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_lp90", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.841369616380998e-05, -1.968273923276200e-04, -9.841369616380998e-05, -4.248052571095098e-04, -8.496105142190197e-04, -4.248052571095098e-04, -1.285168932118425e-01, -2.570337864236850e-01, -1.285168932118425e-01, -3.744359349878936e+00, -7.488718699757872e+00, -3.744359349878936e+00, -1.517438872547935e+02, -3.034877745095870e+02, -1.517438872547935e+02, -5.353959051903369e+04, -1.070791810380674e+05, -5.353959051903369e+04, -5.362091109011320e+11, -1.072418221802264e+12, -5.362091109011320e+11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_lp90_Li_2_vlapl():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_lp90", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.278372414287919e-03, 1.278372414287918e-03, 1.846660413193507e-03, 1.846660413193507e-03, 7.730698818965205e-03, 7.730698818965199e-03, 1.797292899134185e-02, 1.797292899133788e-02, 4.536149315864459e-02, 4.536149312199673e-02, 1.966285377217809e-01, 1.966285377217809e-01, 1.106194374911287e+01, 1.106194374911288e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

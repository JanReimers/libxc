
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_cf22d_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cf22d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.204401075112164e-01, -7.651678134693721e-02, 1.350199214350398e-02, -3.405271925996166e-02, 4.309223716588123e-03, -1.333776715303643e-02, -3.309387292994890e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_cf22d_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cf22d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.550394357449999e-01, -2.547636558406089e-01, -2.201167500928329e-01, -2.199657939550189e-01, 8.226705332103604e-02, 8.226577437745630e-02, -7.356759901823033e-02, -2.284365001126415e-01, 6.443468353770543e-03, 1.634058970246572e+00, -1.676496391333799e-02, -1.695309093380744e-02, -3.893153579584794e-04, -5.712657444360050e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_cf22d_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cf22d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.407630428346925e-04, 2.815260856693850e-04, 1.407630428346925e-04, 1.602869983612701e-04, 3.205739967225402e-04, 1.602869983612701e-04, 1.388017978633278e-02, 2.776035957266556e-02, 1.388017978633278e-02, 1.016639127769522e+01, 2.033278255539044e+01, 1.016639127769522e+01, 5.082070789002440e+01, 1.016414157800488e+02, 5.082070789002440e+01, 4.630850294193882e-04, 9.261700588387763e-04, 4.630850294193882e-04, 4.432475401451535e-06, 8.864950802903070e-06, 4.432475401451535e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_cf22d_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cf22d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.380997703993970e-03, -4.380997703993973e-03, 1.142063919065687e-02, 1.142063919065686e-02, -2.243663405468915e-02, -2.243663405468910e-02, 3.842462424810744e-01, 3.842462424809892e-01, -1.980632988443425e-01, -1.980632986843257e-01, -2.010397735496851e-08, -2.010397735533078e-08, -5.312963421200892e-20, -5.312640307205805e-20]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

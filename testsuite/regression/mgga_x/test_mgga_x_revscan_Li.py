
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_revscan_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.037412009954813e+00, -1.413075232998931e+00, -3.263052519101050e-01, -1.840574996811007e-01, -7.184056216250827e-02, -5.896326707485070e-03, -2.161265237035693e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_revscan_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.676833183084058e+00, -2.679312704007411e+00, -1.836471852647303e+00, -1.838137455061450e+00, -2.762447275957587e-01, -3.237516593936378e-01, -2.434452389310129e-01, 1.716881700126631e+00, -8.385254160592703e-02, 6.641638271830017e+00, -9.376189851813882e-03, 1.705256741452958e+00, -4.621245054334650e-05, 8.118019496375631e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revscan_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.880648698339817e-04, 0.000000000000000e+00, -1.873839664878701e-04, -7.349464997047645e-04, 0.000000000000000e+00, -7.316878984526880e-04, -2.330374721216357e-01, 0.000000000000000e+00, -1.680577946427541e-01, -3.009337439096547e+00, 0.000000000000000e+00, -4.423309146112650e+04, -8.166230065862419e+01, 0.000000000000000e+00, -1.346963516111394e+10, 2.012141858216743e+01, 0.000000000000000e+00, -3.763648384999795e+04, 3.221764625296219e+04, 0.000000000000000e+00, -1.569643358272603e+11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revscan_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.013475141900393e-02, 1.012535009190450e-02, 1.355609678702013e-02, 1.353314436337180e-02, 5.896450583727585e-02, 4.336268757876294e-02, 1.178092720074509e-01, 5.652900006463323e-01, 2.125389768749576e-01, 5.488017199660390e+00, 1.944576442645471e-11, 5.472047635779876e-01, 2.341987213306888e-23, 6.847289314010420e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

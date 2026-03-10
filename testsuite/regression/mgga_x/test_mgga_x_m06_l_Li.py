
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_m06_l_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_m06_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.109143554202172e+00, -1.413294972747361e+00, -3.350928079374439e-01, -1.862786958980162e-01, -7.092815182892111e-02, -9.111902697136211e-02, -1.707706780539313e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_m06_l_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_m06_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.156560351461421e+00, -3.157810676297608e+00, -1.667696997331325e+00, -1.668639575933948e+00, -3.768689488152904e-01, -3.904952504472063e-01, -1.653542647911569e-01, -1.147776647832952e-01, -7.795262675531658e-02, -3.690797565161733e-03, -1.220857989706333e-01, -1.197162972091358e-01, -2.465323291676842e-03, -1.752608283484674e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_m06_l_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_m06_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.395997377065975e-04, 0.000000000000000e+00, -3.385207899708005e-04, -1.279759140694216e-03, 0.000000000000000e+00, -1.275476986844759e-03, -3.854968972608976e-02, 0.000000000000000e+00, -3.624108539555272e-02, -5.199581131883313e+00, 0.000000000000000e+00, 3.689483856493416e-01, -6.340076297316975e+01, 0.000000000000000e+00, 2.382516687017489e+00, -1.346987378740999e+00, 0.000000000000000e+00, 3.499139806458663e-01, -5.753143997126895e+00, 0.000000000000000e+00, 2.482638524811094e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_m06_l_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_m06_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.738724413864896e-02, 7.711319791641573e-02, 3.943877135519918e-03, 3.853792797360259e-03, 1.756457585380219e-03, 3.433517680413690e-03, -2.059042263753237e+00, -1.803586846016917e-04, 1.034500550408033e-01, -3.696306054024000e-08, -1.108217960370235e-07, -1.946581160160833e-04, -9.683627357266189e-19, -4.123819420915164e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

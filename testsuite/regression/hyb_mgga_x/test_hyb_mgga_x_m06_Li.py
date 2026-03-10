
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m06_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.293980393097424e+00, -9.123649316191025e-01, -3.232955527511607e-01, -1.131702108622874e-01, -6.218574871332468e-02, -5.236726892455133e-02, -9.804935449691649e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m06_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.070439509617931e+00, -2.071765084034919e+00, -8.123251760004937e-01, -8.123560605671342e-01, -1.242035570035300e-01, -1.356349893580522e-01, -7.120639680769433e-02, -6.611633497839306e-02, -5.552318235323511e-02, -2.119118005169278e-03, -7.005340039241256e-02, -6.897516458302384e-02, -1.415484786126508e-03, -1.006275764624505e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m06_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.247364315182350e-04, 0.000000000000000e+00, -1.243433129442413e-04, -5.681010252096029e-04, 0.000000000000000e+00, -5.655381723079723e-04, -1.540135790321984e-01, 0.000000000000000e+00, -1.512862809302808e-01, -1.744610643723069e+00, 0.000000000000000e+00, -2.322943753020586e+00, -9.102467072457158e+01, 0.000000000000000e+00, -1.491954004368821e+01, -7.984715128135219e-01, 0.000000000000000e+00, -2.203836312383505e+00, -3.303212955568886e+00, 0.000000000000000e+00, -1.554635051465136e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m06_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.958827975944157e-02, 5.948079316887563e-02, -4.329268653844339e-02, -4.340085247597327e-02, 1.998275330766284e-03, 3.102144320442599e-03, -2.165849582648876e+00, -3.692363413678556e-05, 1.189479001968225e-01, -7.551211507785105e-09, -1.503912182137357e-07, -3.985627257980813e-05, -1.124719633696720e-18, -8.424546728965754e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

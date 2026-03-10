
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_apbe_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_apbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.649638401824437e-02, -3.982333276923552e-02, -2.347354537672937e-03, -1.468743760766970e-02, -1.050071025521184e-03, -5.425313275020383e-09, -1.283695372222837e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_apbe_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_apbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.147207762813763e-01, -1.146000446942027e-01, -9.867728910512186e-02, -9.858842977398079e-02, -1.252065589653685e-02, -1.252505949484808e-02, -2.459048111101621e-02, -9.265650076593812e-02, -5.343844395139687e-03, 2.854690522816323e-01, -3.511466660923907e-08, -3.529105805582706e-08, -8.101243336106415e-16, -9.588768716756527e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_apbe_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_apbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.815752603460336e-05, 9.631505206920672e-05, 4.815752603460336e-05, 1.520969725681395e-04, 3.041939451362790e-04, 1.520969725681395e-04, 2.476262920115693e-03, 4.952525840231386e-03, 2.476262920115693e-03, 3.850842432607037e+00, 7.701684865214074e+00, 3.850842432607037e+00, 9.285840493421755e+00, 1.857168098684351e+01, 9.285840493421755e+00, 1.196848350278976e-04, 2.393696700557952e-04, 1.196848350278976e-04, 1.145334585558166e-06, 2.290669171116333e-06, 1.145334585558166e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

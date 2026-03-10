
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_revtca_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_revtca", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.124373773110639e-02, -4.871961162311631e-02, -4.762806912202814e-03, -9.644131965182675e-03, -5.514277022500158e-04, -2.500348716277618e-07, -9.853617544783631e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_revtca_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_revtca", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.191742967999751e-02, -9.180711358688563e-02, -9.365254958982723e-02, -9.356964932961544e-02, -1.850337528246209e-02, -1.850742712864610e-02, -1.850695710525739e-02, -2.875432747655539e-01, -2.725600649200968e-03, -2.033886847930799e-01, -1.095170777661395e-06, -1.098823827963190e-06, -3.932721553904318e-12, -5.497348859843637e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_revtca_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_revtca", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.372102317520151e-05, 4.744204635040303e-05, 2.372102317520151e-05, 1.098466498676710e-04, 2.196932997353420e-04, 1.098466498676710e-04, 3.137688002692892e-03, 6.275376005385785e-03, 3.137688002692892e-03, 3.658077986524285e+00, 7.316155973048570e+00, 3.658077986524285e+00, 4.834203050681832e+00, 9.668406101363663e+00, 4.834203050681832e+00, 3.172880419316141e-03, 6.345760838632281e-03, 3.172880419316141e-03, 5.092093770230665e-03, 1.018418754046133e-02, 5.092093770230665e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_mn15_l_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.414260818930498e-01, -1.471142815563226e-01, 7.005251117172917e-02, -2.118750486838162e-02, 1.228036871377708e-02, -1.796651930943272e-02, -4.458778983416237e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_mn15_l_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.146632078469537e-01, 2.148677349689432e-01, -3.263364935278563e-01, -3.261257104857457e-01, 4.676169029731288e-02, 4.679326791828679e-02, 2.348401476850536e-02, -1.224074536507579e-01, -1.229870616101462e-02, 3.069971618005662e+00, -2.257752456446587e-02, -2.283094179622132e-02, -5.245294618793859e-04, -7.696734983522423e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mn15_l_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.461415181789415e-05, -1.692283036357883e-04, -8.461415181789415e-05, -2.186131623227922e-04, -4.372263246455844e-04, -2.186131623227922e-04, 3.161583093370024e-02, 6.323166186740048e-02, 3.161583093370024e-02, -6.385892787148886e+00, -1.277178557429777e+01, -6.385892787148886e+00, 9.554530350373537e+01, 1.910906070074707e+02, 9.554530350373537e+01, 3.524560428018517e-03, 7.049120856037034e-03, 3.524560428018517e-03, 3.373994987686553e-05, 6.747989975373106e-05, 3.373994987686553e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mn15_l_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.948597589192536e-02, -3.948597589192536e-02, 3.539863706945676e-02, 3.539863706945676e-02, -1.698095016424282e-02, -1.698095016424271e-02, -9.675689346027144e-01, -9.675689346025007e-01, -1.261223756032458e-01, -1.261223755013504e-01, -7.613802609947620e-08, -7.613802609983848e-08, -2.011836979008951e-19, -2.011998536006494e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

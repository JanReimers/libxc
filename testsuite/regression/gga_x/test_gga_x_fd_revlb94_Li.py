
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_fd_revlb94_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_fd_revlb94", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.789871420789461e+00, -1.280042904894249e+00, -5.134543437586517e-01, -1.603446541506351e-01, -8.632174534324168e-02, -1.805045262112231e+00, -3.750525142255146e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_fd_revlb94_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_fd_revlb94", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.243295836609334e+00, -2.245443087774833e+00, -1.509515739252839e+00, -1.510910639311098e+00, -1.237500883627662e-01, -1.228177075523917e-01, -2.055207330721978e-01, 1.057344460601455e+00, -5.351998535700188e-02, 1.051046945823256e+00, 1.039312245816869e+00, 1.063579190045300e+00, 1.192425359104913e+00, 1.115194089635769e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_fd_revlb94_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_fd_revlb94", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.436537721952332e-04, 0.000000000000000e+00, -2.427838023056941e-04, -1.035430076704108e-03, 0.000000000000000e+00, -1.031939602521148e-03, -2.718605362375309e-01, 0.000000000000000e+00, -2.722286314883449e-01, -3.664600564806268e+00, 0.000000000000000e+00, -3.359482733356328e+04, -1.347404138749384e+02, 0.000000000000000e+00, -3.945638625185065e+09, -2.842138961777993e+04, 0.000000000000000e+00, -2.882166300533386e+04, -1.357422930438684e+10, 0.000000000000000e+00, -4.351784642452798e+10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

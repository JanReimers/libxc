
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_fd_lb94_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_fd_lb94", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.350445234251673e+00, -2.016658739159155e+00, -2.059149776455720e+00, -1.924311964109842e-01, -2.736981774880389e-01, -6.359421042163611e+00, -9.128037456661206e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_fd_lb94_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_fd_lb94", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.608489507026781e+00, -1.611023851104307e+00, -7.362268592788133e-01, -7.376666259655573e-01, 9.835437982679065e-01, 9.865832085608135e-01, -1.692497922824586e-01, 2.375012844631140e+00, 9.743121305259789e-02, 1.883234882328742e+00, 2.351242517526778e+00, 2.398369497121589e+00, 2.093402162909531e+00, 1.938915047858522e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_fd_lb94_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_fd_lb94", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.612761973421572e-03, 0.000000000000000e+00, -2.603887242524505e-03, -1.028418188947664e-02, 0.000000000000000e+00, -1.025098514966819e-02, -1.807389644576907e+00, 0.000000000000000e+00, -1.808677849094370e+00, -4.114955129634292e+01, 0.000000000000000e+00, -1.048503882086747e+05, -1.011752195334195e+03, 0.000000000000000e+00, -9.387110429715229e+09, -8.935384542674774e+04, 0.000000000000000e+00, -9.031395208073199e+04, -3.138824979833416e+10, 0.000000000000000e+00, -9.925293672200909e+10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

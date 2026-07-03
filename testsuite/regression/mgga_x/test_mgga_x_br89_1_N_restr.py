
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_br89_1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.417182490252654e+00, -3.405262139072347e+00, -3.383368618797526e+00, -3.343443938235120e+00, -3.272051053795577e+00, -3.148564697535425e+00, -2.945268994532888e+00, -2.635562661498676e+00, -2.218020361115835e+00, -1.730111432343858e+00, -1.201887524792126e+00, -6.593439601744558e-01, -5.181174181887254e-01, -4.617727738530884e-01, -3.695273977340024e-01, -2.578439767146393e-01, -1.689156300787762e-01, -1.101601030093500e-01, -7.338436541673156e-02, -4.987007605681054e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_br89_1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.779987773142868e+00, -4.842282607427460e+00, -4.905506887912667e+00, -4.945791403694839e+00, -4.909511609109419e+00, -4.695243421190820e+00, -4.177370834058350e+00, -3.379625286597331e+00, -2.535497196818942e+00, -1.777146694212416e+00, -1.175671115676970e+00, -9.115235848896270e-01, -7.869050325483047e-01, -6.310544491458758e-01, -3.996293368811882e-01, -2.290523607183303e-01, -1.180599377155410e-01, -6.042501973251940e-02, -3.292958399121027e-02, -1.919590385923177e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.476838377875828e-07, -3.191482494171850e-07, -7.021674857676656e-07, -1.581517298280535e-06, -3.657127457162475e-06, -8.589956919131201e-06, -1.960258444599972e-05, -4.133660366098234e-05, -8.805795592196222e-05, -2.406811076641891e-04, -1.074469247492135e-03, -9.325973048861456e-03, -9.283598993025695e-03, -3.852009406252737e-02, -1.144334751977533e-01, -5.610493737831310e-01, -5.750625220373776e+00, -1.421977326081647e+02, -1.222866698813007e+04, -6.661645551076966e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_1_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.289641551934750e-05, -1.075221752760933e-04, -2.166443886250366e-04, -4.300625934903065e-04, -8.296758145214043e-04, -1.503168559081675e-03, -2.366249664585719e-03, -2.937915406915509e-03, -2.951994935515895e-03, -2.837499190481344e-03, -3.452429008623384e-03, -1.155176231284124e-02, -7.634354947946929e-03, -1.645512203806934e-02, -1.533372471735074e-02, -1.306265494826799e-02, -1.129479578839431e-02, -9.153303029590587e-03, -6.985408297989516e-03, -5.143852757733937e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_1_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.115856620773900e-04, 4.300887011043731e-04, 8.665775545001464e-04, 1.720250373961226e-03, 3.318703258085617e-03, 6.012674236326699e-03, 9.464998658342877e-03, 1.175166162766203e-02, 1.180797974206358e-02, 1.134999676192537e-02, 1.380971603449353e-02, 4.620704925136496e-02, 3.053741979178771e-02, 6.582048815227737e-02, 6.133489886940297e-02, 5.225061979307194e-02, 4.517918315357725e-02, 3.661321211836235e-02, 2.794163319195806e-02, 2.057541103093575e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

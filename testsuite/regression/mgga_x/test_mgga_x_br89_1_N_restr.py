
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.417182490252651e+00, -3.405262139072347e+00, -3.383368618797526e+00, -3.343443938235120e+00, -3.272051053795578e+00, -3.148564697535427e+00, -2.945268994532891e+00, -2.635562661498677e+00, -2.218020361115836e+00, -1.730111432343859e+00, -1.201887524792126e+00, -6.593439601744562e-01, -5.181174181887253e-01, -4.617727738530885e-01, -3.695273977340023e-01, -2.578439767146394e-01, -1.689156300787764e-01, -1.101601030093500e-01, -7.338436541673175e-02, -4.987007605681059e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.779987773142865e+00, -4.842282607427467e+00, -4.905506887912669e+00, -4.945791403694839e+00, -4.909511609109416e+00, -4.695243421190822e+00, -4.177370834058353e+00, -3.379625286597332e+00, -2.535497196818940e+00, -1.777146694212416e+00, -1.175671115676969e+00, -9.115235848896274e-01, -7.869050325483042e-01, -6.310544491458761e-01, -3.996293368811881e-01, -2.290523607183302e-01, -1.180599377155409e-01, -6.042501973251937e-02, -3.292958399121031e-02, -1.919590385923180e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.476838377875833e-07, -3.191482494171944e-07, -7.021674857676638e-07, -1.581517298280535e-06, -3.657127457162459e-06, -8.589956919131177e-06, -1.960258444599981e-05, -4.133660366098233e-05, -8.805795592196260e-05, -2.406811076641897e-04, -1.074469247492138e-03, -9.325973048861472e-03, -9.283598993025666e-03, -3.852009406252730e-02, -1.144334751977534e-01, -5.610493737831327e-01, -5.750625220373788e+00, -1.421977326081647e+02, -1.222866698813012e+04, -6.661645551076978e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.289641551934754e-05, -1.075221752760958e-04, -2.166443886250352e-04, -4.300625934903073e-04, -8.296758145214002e-04, -1.503168559081667e-03, -2.366249664585731e-03, -2.937915406915506e-03, -2.951994935515915e-03, -2.837499190481348e-03, -3.452429008623392e-03, -1.155176231284124e-02, -7.634354947946922e-03, -1.645512203806933e-02, -1.533372471735077e-02, -1.306265494826804e-02, -1.129479578839434e-02, -9.153303029590587e-03, -6.985408297989538e-03, -5.143852757733942e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.115856620773902e-04, 4.300887011043832e-04, 8.665775545001408e-04, 1.720250373961229e-03, 3.318703258085592e-03, 6.012674236326667e-03, 9.464998658342922e-03, 1.175166162766202e-02, 1.180797974206366e-02, 1.134999676192539e-02, 1.380971603449357e-02, 4.620704925136498e-02, 3.053741979178769e-02, 6.582048815227734e-02, 6.133489886940309e-02, 5.225061979307215e-02, 4.517918315357738e-02, 3.661321211836237e-02, 2.794163319195815e-02, 2.057541103093577e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

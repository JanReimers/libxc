
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_tm_pbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tm_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.783414672102268e-02, -5.666623495240614e-02, -5.499667555523483e-02, -5.261656527499321e-02, -4.923792407350130e-02, -4.447668499025084e-02, -3.786475085783129e-02, -2.900528226543989e-02, -1.828936807125367e-02, -8.735148694954453e-03, -6.296967346680865e-03, -5.170453793223746e-02, -6.747290165779092e-02, -4.653518463424468e-02, -2.116529394524178e-02, -4.405298192098006e-03, -2.770681339641541e-04, -4.090345456659802e-06, -5.704880233579207e-09, -2.091022125415287e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_tm_pbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tm_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.422209466783644e-01, -1.408244536594996e-01, -1.388060345627675e-01, -1.358784247578896e-01, -1.316040598811388e-01, -1.252849107993591e-01, -1.157210777901431e-01, -1.006770805996034e-01, -7.646198911446371e-02, -4.457033277199023e-02, -3.403985405887934e-02, -1.290031680298427e-01, -8.972231526421250e-02, -1.193768904097235e-01, -8.526632654425792e-02, -2.542608052738833e-02, -1.750103558246548e-03, -2.605555339582273e-05, -3.706428357399615e-08, -1.381847722411376e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_tm_pbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tm_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.192771679112326e-07, 9.766065555172564e-07, 1.065097671947086e-06, 1.205811863298611e-06, 1.439006933343773e-06, 1.847675454628116e-06, 2.616636752764357e-06, 4.177789166766499e-06, 7.472028027467254e-06, 1.471338162678626e-05, 7.571377479167862e-05, 6.346492042644495e-03, 6.054718559823619e-03, 2.764197345151244e-02, 6.259602210700682e-02, 1.165195684887452e-01, 1.022988020529570e-01, 4.951840526138346e-02, 8.289109550602173e-03, 2.357972634657507e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

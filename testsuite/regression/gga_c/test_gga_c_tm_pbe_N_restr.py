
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.783414672102268e-02, -5.666623495240614e-02, -5.499667555523483e-02, -5.261656527499321e-02, -4.923792407350130e-02, -4.447668499025084e-02, -3.786475085783129e-02, -2.900528226543950e-02, -1.828936807125367e-02, -8.735148694954203e-03, -6.296967346680865e-03, -5.170453793223746e-02, -6.747290165779092e-02, -4.653518463424468e-02, -2.116529394524178e-02, -4.405298192098006e-03, -2.770681339641541e-04, -4.090345456659802e-06, -5.704880233145526e-09, -2.091021583314201e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.422209466783639e-01, -1.408244536595001e-01, -1.388060345627675e-01, -1.358784247578904e-01, -1.316040598811388e-01, -1.252849107993598e-01, -1.157210777901408e-01, -1.006770805996011e-01, -7.646198911446161e-02, -4.457033277199189e-02, -3.403985405887934e-02, -1.290031680298427e-01, -8.972231526421248e-02, -1.193768904097235e-01, -8.526632654425800e-02, -2.542608052738833e-02, -1.750103558246548e-03, -2.605555339583829e-05, -3.706428357888768e-08, -1.381847690674066e-12]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.192771679112328e-07, 9.766065555172496e-07, 1.065097671947086e-06, 1.205811863298611e-06, 1.439006933343773e-06, 1.847675454628137e-06, 2.616636752764357e-06, 4.177789166766391e-06, 7.472028027467253e-06, 1.471338162678722e-05, 7.571377479167503e-05, 6.346492042644494e-03, 6.054718559823619e-03, 2.764197345151244e-02, 6.259602210700692e-02, 1.165195684887452e-01, 1.022988020529613e-01, 4.951840526138347e-02, 8.289109552625839e-03, 2.357971642443977e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

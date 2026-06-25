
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.783414672102274e-02, -5.666623495240614e-02, -5.499667555523483e-02, -5.261656527499307e-02, -4.923792407350118e-02, -4.447668499025122e-02, -3.786475085783129e-02, -2.900528226543928e-02, -1.828936807125366e-02, -8.735148694953954e-03, -6.296967346680588e-03, -5.170453793223743e-02, -6.747290165779091e-02, -4.653518463424468e-02, -2.116529394524174e-02, -4.405298192098013e-03, -2.770681339641402e-04, -4.090345456661537e-06, -5.704880233579207e-09, -2.091022125415287e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.422209466783632e-01, -1.408244536594982e-01, -1.388060345627666e-01, -1.358784247578915e-01, -1.316040598811391e-01, -1.252849107993584e-01, -1.157210777901396e-01, -1.006770805996034e-01, -7.646198911446160e-02, -4.457033277199061e-02, -3.403985405888034e-02, -1.290031680298426e-01, -8.972231526421250e-02, -1.193768904097235e-01, -8.526632654425809e-02, -2.542608052738842e-02, -1.750103558246465e-03, -2.605555339576364e-05, -3.706428358347762e-08, -1.381847767356973e-12]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.192771679112206e-07, 9.766065555172426e-07, 1.065097671947073e-06, 1.205811863298657e-06, 1.439006933343806e-06, 1.847675454628071e-06, 2.616636752764323e-06, 4.177789166766655e-06, 7.472028027466744e-06, 1.471338162678674e-05, 7.571377479168002e-05, 6.346492042644489e-03, 6.054718559823627e-03, 2.764197345151243e-02, 6.259602210700690e-02, 1.165195684887451e-01, 1.022988020529484e-01, 4.951840526135170e-02, 8.289109551951283e-03, 2.357973626871038e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

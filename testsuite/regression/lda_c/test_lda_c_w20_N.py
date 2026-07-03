
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_w20_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_w20", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.192723171222683e-01, -1.186805216325116e-01, -1.178307790670568e-01, -1.166116926185273e-01, -1.148649370965517e-01, -1.123668459321346e-01, -1.088044783499452e-01, -1.037479111794962e-01, -9.663433534788436e-02, -8.684045965441833e-02, -7.379111171803547e-02, -5.932465530288091e-02, -5.539159172442759e-02, -5.140607733294067e-02, -4.316649851291059e-02, -3.177048266305813e-02, -1.918340216912187e-02, -8.274936387004831e-03, -1.992653640855575e-03, -3.178481611144518e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_w20_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_w20", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.289400464041847e-01, -1.289424469536604e-01, -1.283423002357152e-01, -1.283473970304868e-01, -1.274829294296668e-01, -1.274938747362561e-01, -1.262475231518108e-01, -1.262714182714705e-01, -1.244713338591509e-01, -1.245247602798238e-01, -1.219156957740076e-01, -1.220393691309949e-01, -1.182287825442899e-01, -1.185299364118393e-01, -1.128672254597457e-01, -1.136568295885915e-01, -1.048924671596306e-01, -1.071950072820581e-01, -9.233273291118599e-02, -1.000420562484862e-01, -7.157733160090611e-02, -9.919871059018610e-02, -5.219895828320108e-02, -1.135481980383876e-01, -4.876530831159370e-02, -1.110697073531685e-01, -4.568037202303903e-02, -1.007052862914390e-01, -3.879104776569113e-02, -8.841542660600493e-02, -2.926663906600429e-02, -7.264962062911436e-02, -1.882345091997370e-02, -5.215002185667001e-02, -9.164365653261368e-03, -2.788903686351650e-02, -2.437750436157338e-03, -8.209607365761833e-03, -4.096052378296120e-04, -1.159044100913605e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

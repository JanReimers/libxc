
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pbek1_vdw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbek1_vdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.304630394342828e+00, -4.222981073477599e+00, -4.108688956161206e+00, -3.950614953671360e+00, -3.735745397557817e+00, -3.450886170132443e+00, -3.086597560659270e+00, -2.644165555541301e+00, -2.144112019307272e+00, -1.624198834987774e+00, -1.096924911560141e+00, -6.649261843158092e-01, -5.628293553840342e-01, -4.726011855544746e-01, -3.513037143614218e-01, -2.346335574879791e-01, -1.296269148478782e-01, -4.621051977290118e-02, -9.720063224288311e-03, -1.075564235580103e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pbek1_vdw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbek1_vdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.374669111553271e+00, -5.260009324625496e+00, -5.099229443107802e+00, -4.876281811994990e+00, -4.572047766148613e+00, -4.166352660452983e+00, -3.643097141194069e+00, -3.000771673419851e+00, -2.272531520737294e+00, -1.560295532109080e+00, -1.009929419651879e+00, -7.975197723815177e-01, -7.149850170494042e-01, -5.529997853627280e-01, -3.549356549334085e-01, -2.055626996404504e-01, -1.377217696878678e-01, -5.961479745142136e-02, -1.293980443106961e-02, -1.434056781946631e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pbek1_vdw_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbek1_vdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.914642547893011e-06, -4.236159369200196e-06, -4.744023480120320e-06, -5.579422348805154e-06, -7.035227735653488e-06, -9.788063441247217e-06, -1.562360806630209e-05, -3.008502606586284e-05, -7.397390177540228e-05, -2.435778789182190e-04, -1.205575895580195e-03, -7.145530311706648e-03, -1.317161628171187e-02, -2.865762102687619e-02, -1.069176880257293e-01, -5.744716034785543e-01, -2.380360144636993e+00, -4.505025226844523e+00, -5.521543275798893e+00, -6.103173774307964e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

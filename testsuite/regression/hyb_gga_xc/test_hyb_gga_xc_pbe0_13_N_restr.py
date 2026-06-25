
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_pbe0_13_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe0_13", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.933146494592438e+00, -2.877627070818269e+00, -2.799870445492926e+00, -2.692242685353254e+00, -2.545768839080442e+00, -2.351222175393794e+00, -2.101694621050766e+00, -1.797209701788676e+00, -1.450624836094656e+00, -1.088372289467477e+00, -7.330790478265627e-01, -4.860117997371296e-01, -4.276721782837793e-01, -3.513963224237335e-01, -2.521484428966959e-01, -1.576267715234023e-01, -8.088779954070849e-02, -2.792196747882209e-02, -5.846299005526606e-03, -6.467744715372541e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_pbe0_13_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe0_13", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.718270675451144e+00, -3.641019641398965e+00, -3.532666123270924e+00, -3.382355361698012e+00, -3.177115747430408e+00, -2.903169018540014e+00, -2.549295751946004e+00, -2.113737033491925e+00, -1.617361717983147e+00, -1.126496079659608e+00, -7.438980527405501e-01, -6.215399150603911e-01, -5.595274551068872e-01, -4.490417850135008e-01, -3.010118279229933e-01, -1.680777397399437e-01, -9.290684939474168e-02, -3.637728301156923e-02, -7.786342119800478e-03, -8.623535232451965e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_pbe0_13_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe0_13", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.848934555437101e-06, -2.009937292710382e-06, -2.265228877199141e-06, -2.687397863330101e-06, -3.428424337455968e-06, -4.843090792996470e-06, -7.877868377647665e-06, -1.549844566588803e-05, -3.886004195738217e-05, -1.285459618234038e-04, -6.116787201943260e-04, -1.172790284925631e-03, 7.773053691952480e-04, -3.581520760191165e-03, -2.783421122876679e-02, -2.166671836204250e-01, -1.005719312574407e+00, -1.917845869971579e+00, -2.374900672428257e+00, -2.629996379606742e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

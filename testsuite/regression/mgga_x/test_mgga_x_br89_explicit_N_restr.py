
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_br89_explicit_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.417191340882504e+00, -3.405279421933964e+00, -3.383399262914194e+00, -3.343510726163688e+00, -3.272224972760641e+00, -3.148953659555510e+00, -2.946073353995827e+00, -2.637120792953712e+00, -2.221016353681132e+00, -1.737210273618369e+00, -1.223754312005766e+00, -7.121544830672935e-01, -5.259829484927318e-01, -4.675295522626654e-01, -3.722413698059971e-01, -2.591243638712369e-01, -1.693671072246160e-01, -1.108238882798523e-01, -7.489726523162268e-02, -4.915398028283996e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_br89_explicit_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.781048350166015e+00, -4.844411852716930e+00, -4.909762544777760e+00, -4.954278649053764e+00, -4.925867387862889e+00, -4.724228453050872e+00, -4.221821591540902e+00, -3.433267182088966e+00, -2.588803792931230e+00, -1.826721682260754e+00, -1.221887765713476e+00, -9.051935119702229e-01, -7.998568703264483e-01, -6.370072923065671e-01, -4.102820840670254e-01, -2.385072434155464e-01, -1.235333548620708e-01, -6.812947912755046e-02, -3.135459938999888e-02, -2.567877898752178e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_explicit_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.181626724233952e-07, -2.553521579722201e-07, -5.618288852567136e-07, -1.265754253942264e-06, -2.928134689753201e-06, -6.878264435692647e-06, -1.569665617955120e-05, -3.303578722594793e-05, -7.007474609883780e-05, -1.897626872170674e-04, -8.115821593562383e-04, -6.560106301117393e-03, -8.535786174470624e-03, -3.096090865526796e-02, -8.894628269692417e-02, -4.401811638335029e-01, -4.617275919976999e+00, -1.101653780747656e+02, -1.085432349650050e+04, -4.720140679107158e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_explicit_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.290340088174146e-05, -1.075363077220255e-04, -2.166809874877213e-04, -4.302462876659907e-04, -8.303656907661870e-04, -1.504546375802512e-03, -2.368450925584455e-03, -2.934939607844057e-03, -2.936422572860038e-03, -2.796498427876549e-03, -3.259667268726543e-03, -1.015722278260441e-02, -8.774240122909524e-03, -1.653245996443332e-02, -1.489815164606953e-02, -1.281066989504087e-02, -1.133598230981156e-02, -8.864215610125049e-03, -7.750423808980444e-03, -4.555876709244962e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_explicit_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.692908828215727e-04, 3.441161847104816e-04, 6.933791599607082e-04, 1.376788120531170e-03, 2.657170210451798e-03, 4.814548402568039e-03, 7.579042961870258e-03, 9.391806745100985e-03, 9.396552233152122e-03, 8.948794969204957e-03, 1.043093525992494e-02, 3.250311290433412e-02, 2.807756839331048e-02, 5.290387188618665e-02, 4.767408526742251e-02, 4.099414366413076e-02, 3.627514339139701e-02, 2.836548995240016e-02, 2.480135618873743e-02, 1.457880546958388e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.417191340882504e+00, -3.405279421933966e+00, -3.383399262914196e+00, -3.343510726163688e+00, -3.272224972760640e+00, -3.148953659555509e+00, -2.946073353995827e+00, -2.637120792953712e+00, -2.221016353681134e+00, -1.737210273618371e+00, -1.223754312005767e+00, -7.121544830672936e-01, -5.259829484927320e-01, -4.675295522626652e-01, -3.722413698059973e-01, -2.591243638712371e-01, -1.693671072246161e-01, -1.108238882798523e-01, -7.489726523162271e-02, -4.915398028283992e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.781048350166015e+00, -4.844411852716930e+00, -4.909762544777760e+00, -4.954278649053765e+00, -4.925867387862889e+00, -4.724228453050872e+00, -4.221821591540902e+00, -3.433267182088967e+00, -2.588803792931228e+00, -1.826721682260753e+00, -1.221887765713477e+00, -9.051935119702266e-01, -7.998568703264486e-01, -6.370072923065671e-01, -4.102820840670259e-01, -2.385072434155460e-01, -1.235333548620704e-01, -6.812947912755069e-02, -3.135459938999896e-02, -2.567877898752177e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.181626724233948e-07, -2.553521579722217e-07, -5.618288852567145e-07, -1.265754253942268e-06, -2.928134689753202e-06, -6.878264435692651e-06, -1.569665617955115e-05, -3.303578722594768e-05, -7.007474609883832e-05, -1.897626872170691e-04, -8.115821593562379e-04, -6.560106301116912e-03, -8.535786174470626e-03, -3.096090865526807e-02, -8.894628269692458e-02, -4.401811638335030e-01, -4.617275919977028e+00, -1.101653780747654e+02, -1.085432349650049e+04, -4.720140679107155e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.290340088174093e-05, -1.075363077220255e-04, -2.166809874877207e-04, -4.302462876659905e-04, -8.303656907661886e-04, -1.504546375802516e-03, -2.368450925584457e-03, -2.934939607844054e-03, -2.936422572860049e-03, -2.796498427876571e-03, -3.259667268726539e-03, -1.015722278260370e-02, -8.774240122909524e-03, -1.653245996443339e-02, -1.489815164606954e-02, -1.281066989504090e-02, -1.133598230981159e-02, -8.864215610125032e-03, -7.750423808980449e-03, -4.555876709244958e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.692908828215716e-04, 3.441161847104800e-04, 6.933791599607062e-04, 1.376788120531177e-03, 2.657170210451803e-03, 4.814548402568049e-03, 7.579042961870262e-03, 9.391806745100961e-03, 9.396552233152193e-03, 8.948794969205033e-03, 1.043093525992493e-02, 3.250311290433158e-02, 2.807756839331051e-02, 5.290387188618679e-02, 4.767408526742250e-02, 4.099414366413086e-02, 3.627514339139711e-02, 2.836548995240010e-02, 2.480135618873743e-02, 1.457880546958387e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

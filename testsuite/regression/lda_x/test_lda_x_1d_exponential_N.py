
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_1d_exponential_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_1d_exponential", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.409575518434240e-01, -4.408398537587067e-01, -4.406597018502824e-01, -4.403764429419292e-01, -4.399136779377772e-01, -4.391154626756372e-01, -4.376293653140689e-01, -4.345543402935141e-01, -4.272386005451758e-01, -4.069625568123848e-01, -3.520044977365338e-01, -2.905676901763793e-01, -2.580040159456209e-01, -1.990332644420555e-01, -1.089338671399725e-01, -3.398713891874339e-02, -5.027733229651458e-03, -2.796167244996161e-04, -3.969386846761041e-06, -8.058825894769079e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_1d_exponential_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_1d_exponential", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.428305833812316e-01, -4.428305764947288e-01, -4.428127284829598e-01, -4.428127128593713e-01, -4.427850889207592e-01, -4.427850520145606e-01, -4.427409098719977e-01, -4.427408174774395e-01, -4.426669760214748e-01, -4.426667245518425e-01, -4.425348442867441e-01, -4.425340724455905e-01, -4.422755069762789e-01, -4.422726909409420e-01, -4.416944603892469e-01, -4.416812931592926e-01, -4.401345641569598e-01, -4.400470013243672e-01, -4.349673664267782e-01, -4.340376206447579e-01, -4.175507803869459e-01, -4.033441179750878e-01, -3.914795800821130e-01, -3.037918486763465e-01, -3.694900812073950e-01, -2.539754183735339e-01, -3.162470690610010e-01, -1.892020367302414e-01, -1.984970051397574e-01, -8.851614956979717e-02, -6.784701059725154e-02, -2.037680807339631e-02, -1.026862341800124e-02, -1.832998762428214e-03, -5.615305429929349e-04, -4.639607846195032e-05, -7.816404445675492e-06, -2.037383230596231e-07, -1.580211411353543e-08, -8.591714068693972e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

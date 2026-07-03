
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_tpss_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.717313264658293e+00, -4.621904375778336e+00, -4.488184532516915e+00, -4.302894531209314e+00, -4.050319471194825e+00, -3.714045090840046e+00, -3.281315148329480e+00, -2.751669732249397e+00, -2.152097984485460e+00, -1.554617188978137e+00, -1.021277041532726e+00, -6.494045443520911e-01, -5.604932266689683e-01, -4.801927634740396e-01, -3.416258794674245e-01, -2.175744771723416e-01, -1.197658117134091e-01, -4.187048528295585e-02, -8.769439255074974e-03, -9.701617068941890e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_tpss_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.770696728533494e+00, -5.660503221768814e+00, -5.505933957079499e+00, -5.291426062697902e+00, -4.998139182339431e+00, -4.605139185462090e+00, -4.091820300056398e+00, -3.439991699770403e+00, -2.633889385523166e+00, -1.712578510625937e+00, -1.001145898475097e+00, -8.306217890902148e-01, -7.280494916281980e-01, -5.844747815045714e-01, -3.940854523154461e-01, -1.923479082463507e-01, -1.305926796834386e-01, -5.448551243646850e-02, -1.167945263576728e-02, -1.293530282556203e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_tpss_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.478408536884972e-05, -1.523099939079789e-05, -1.588781677524348e-05, -1.686048315346116e-05, -1.831518902792577e-05, -2.052402899231423e-05, -2.401171086265081e-05, -3.049020138058890e-05, -5.120338687730030e-05, -1.794304342572727e-04, -1.098884852757892e-03, -2.638112209002569e-03, -1.574031058991070e-02, -4.298560747398631e-02, -8.374359898407142e-02, -5.443515930578015e-01, -1.975174567752861e+00, -3.023611218834843e+00, -3.575695677773710e+00, -3.945369433618659e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_tpss_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.096222949058221e-02, 2.030572886291641e-02, 1.938511335860051e-02, 1.810843724123012e-02, 1.636708098853244e-02, 1.405272512964989e-02, 1.111049076445893e-02, 7.678606326853624e-03, 4.358372667814786e-03, 2.242775068684329e-03, 1.635479944022934e-03, -2.068627703938347e-04, 9.197046938864547e-03, 3.502085177636489e-02, 1.703770743330873e-02, 2.665618632296536e-03, 3.230509704348814e-05, 8.201985881843834e-09, 8.209836985027764e-14, 9.720520444350993e-21]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

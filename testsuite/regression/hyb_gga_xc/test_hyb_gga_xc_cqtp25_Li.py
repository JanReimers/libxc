
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_cqtp25_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cqtp25", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.464761135768314e-01, -5.831904483315383e-01, -8.489247416652287e-02, -2.318688319837858e-02, -5.789829568456811e-03, -4.021305740932114e-03, -8.454850961624950e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_cqtp25_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cqtp25", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.086167761057722e+00, -1.087035333506781e+00, -7.348817143203834e-01, -7.353829983640551e-01, -1.901721174948904e-01, -1.903985178861455e-01, -3.707747557160542e-02, -1.014056121551843e-01, -7.893212947362199e-03, -4.838306489162134e-02, -5.107398182236112e-03, -5.199521357502963e-03, -9.078720521418234e-05, -1.714045493543068e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_cqtp25_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cqtp25", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.055259738031266e-04, 3.080416535808139e-06, -1.052597871157739e-04, -3.468022220617925e-04, 2.150966267298817e-05, -3.461370961723874e-04, 1.157435127708013e-02, 2.815565336943133e-02, 1.168550123907149e-02, -1.176297541788295e-01, 2.710800287023403e+00, 2.033942403325474e+00, -5.275691298806687e-02, 1.390123055307634e+01, 1.042592406011480e+01, 2.409205176094854e-02, 4.680710200384462e-02, 2.421668810355137e-02, -6.032197259697852e-10, 0.000000000000000e+00, -2.918153886380279e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

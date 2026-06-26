
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_2d_amgb_HO2D_restr_1_zk():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_2d_amgb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.231287758737777e-01, -1.231286873467637e-01, -1.231284544154491e-01, -1.231278423147652e-01, -1.231262371454518e-01, -1.231220416627624e-01, -1.231111332814812e-01, -1.230830039119040e-01, -1.230113788131112e-01, -1.228323990429785e-01, -1.223968990900225e-01, -1.213736791193589e-01, -1.190674842272813e-01, -1.140896015369834e-01, -1.037728915027817e-01, -8.348251333824688e-02, -4.936397083875477e-02, -1.453240433339636e-02, -1.171893830942100e-03, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_2d_amgb_HO2D_restr_1_vrho():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_2d_amgb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.404955149663093e-01, -1.404954388901580e-01, -1.404952387192923e-01, -1.404947127061811e-01, -1.404933332864656e-01, -1.404897278120270e-01, -1.404803531941439e-01, -1.404561770913706e-01, -1.403946061277236e-01, -1.402406748432946e-01, -1.398656739469157e-01, -1.389820744161218e-01, -1.369774009952522e-01, -1.325862641020231e-01, -1.231884937464771e-01, -1.033928553981789e-01, -6.554768222548246e-02, -2.064427126311792e-02, -1.741855514278098e-03, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

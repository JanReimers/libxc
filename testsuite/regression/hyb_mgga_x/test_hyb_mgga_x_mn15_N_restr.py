
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_mn15_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mn15", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.263472073732274e+00, 1.061683339733219e+00, 7.882885950783106e-01, 4.291785229358105e-01, -1.912709472565131e-02, -5.309288342530772e-01, -1.021156963852725e+00, -1.327348816500121e+00, -1.324376234425335e+00, -1.257310854614933e+00, -1.158600093383585e+00, -5.401621620645252e-01, -3.020758293177263e-01, -2.639266081254070e-01, -2.510094987374147e-01, -2.112930847526791e-01, -4.717543843797713e-02, 1.862907260145599e-02, 7.021456098180111e-03, 8.500570970323649e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_mn15_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mn15", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.018248359209388e+01, 9.695896387057395e+00, 9.006805215865056e+00, 8.039793719711211e+00, 6.704924243917569e+00, 4.921450230508992e+00, 2.705624804608701e+00, 4.173394208924057e-01, -8.997109788487827e-01, -4.791785415835074e-01, -2.055588696016180e-01, -4.091472208403345e-01, -1.896836207699300e-01, -1.597925139344749e-01, -6.901511841897903e-02, -1.267261809226224e-01, -1.015636066235006e-01, 1.573771286330825e-02, 9.061822453468996e-03, 1.130406731675774e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_mn15_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mn15", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.117894759056171e-05, -4.310419235051359e-05, -4.592124735448798e-05, -5.003240301403045e-05, -5.592237427409370e-05, -6.378755676827296e-05, -7.166661748260465e-05, -6.806663463549587e-05, -1.762859789443463e-05, 1.027126458334109e-06, -1.709108844064382e-03, -9.539005997020315e-03, -1.258780597927976e-02, -2.767440599653941e-02, -1.679219231225935e-01, -1.386959346240208e+00, -3.843108240975045e+00, -2.111552973336481e+00, 1.719961489281295e+00, 3.192009756165064e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_mn15_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mn15", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.039300452752165e-01, -1.008771966085247e-01, -9.634154426713910e-02, -8.956491115657483e-02, -7.945348131538382e-02, -6.470583298319353e-02, -4.491461398435247e-02, -2.459906284196956e-02, -1.886053725209414e-02, -3.148733102600462e-02, -2.339387703884008e-02, -2.184401112875778e-02, -7.260872466849502e-02, -7.134652216699459e-02, -5.467535762641412e-02, 6.178653351116981e-02, 5.678697003075426e-02, 4.635998697375819e-03, 5.853819012172255e-05, 9.275806213232776e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

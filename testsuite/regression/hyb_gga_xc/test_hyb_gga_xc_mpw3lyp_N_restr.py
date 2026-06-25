
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_mpw3lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.441550530598668e+00, -3.377244574084085e+00, -3.287182880529361e+00, -3.162521120576750e+00, -2.992850984138679e+00, -2.767432255464592e+00, -2.478073917399223e+00, -2.124198479529091e+00, -1.719097410809765e+00, -1.291106697906017e+00, -8.708763883180243e-01, -5.670499986834197e-01, -4.872770028988233e-01, -4.092131242818878e-01, -2.986815592438336e-01, -1.847172690636221e-01, -9.590313879568063e-02, -3.260413889423823e-02, -2.647431740226923e-03, -3.019281999285167e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_mpw3lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.296637928423497e+00, -4.207855461428874e+00, -4.083437142169195e+00, -3.911067912483860e+00, -3.676178500923356e+00, -3.363616397103272e+00, -2.961757310560066e+00, -2.470493812745288e+00, -1.914503094423247e+00, -1.361047225885053e+00, -9.127155917180286e-01, -6.904817835737482e-01, -6.159493965424299e-01, -4.941057194231261e-01, -3.438725891969782e-01, -2.147560104621337e-01, -1.292880402844607e-01, -7.437948750528561e-02, -4.573803568938654e-03, -3.981176360871592e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpw3lyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.906296840748461e-06, -3.131728469208929e-06, -3.485648698751897e-06, -4.062650375996950e-06, -5.055091220432039e-06, -6.895963609112323e-06, -1.068967131364602e-05, -1.971817056663266e-05, -4.569676342062099e-05, -1.405576689418284e-04, -6.433074157760369e-04, -4.454763800600864e-03, -8.961502629259424e-03, -1.634229749600563e-02, -4.698135723128543e-02, -1.489718376099479e-01, 9.286483510024279e-01, 7.477834358000888e+01, 3.113801557155358e+02, 5.834318669096966e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_wpbesol_whs_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbesol_whs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.983979245366338e+00, -3.900354290449290e+00, -3.783207632833162e+00, -3.621000383050747e+00, -3.400128245614048e+00, -3.106521080142087e+00, -2.729463873648185e+00, -2.268611057609514e+00, -1.743874350658418e+00, -1.202206637512985e+00, -7.032392782450700e-01, -4.157763649578264e-01, -3.438425604989395e-01, -2.428412810023844e-01, -1.217652974615765e-01, -3.386733324491382e-02, -3.297484765370980e-03, -7.989470114514987e-05, -6.319385601607672e-07, -8.425773815935340e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_wpbesol_whs_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbesol_whs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.257865977847771e+00, -5.143506410056338e+00, -4.983135457652162e+00, -4.760722321996411e+00, -4.457124246667506e+00, -4.051991772579903e+00, -3.528534451170499e+00, -2.882797170009318e+00, -2.139865716598482e+00, -1.382894987247429e+00, -8.024764425539832e-01, -6.204619740234146e-01, -5.204434439799418e-01, -3.845565395903836e-01, -2.136884011180896e-01, -6.947269729927305e-02, -8.502780363144256e-03, -1.980334215961654e-04, -1.303590953393437e-06, -1.686451287662191e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_wpbesol_whs_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbesol_whs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.497081202664667e-06, -1.630009746893473e-06, -1.841383175682972e-06, -2.192426683422238e-06, -2.812704041851743e-06, -4.009403341111820e-06, -6.621638880988938e-06, -1.338019206613033e-05, -3.523150706293231e-05, -1.272370359492227e-04, -6.011991108520417e-04, 4.584996622330481e-04, 3.430510100521629e-03, 5.188222811831580e-03, 1.715601410761036e-02, 5.763819902494453e-02, 1.504974699231254e-01, 1.003840580092299e-01, 1.269129571479831e-02, 3.166391783292544e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_br89_explicit_1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.417183422174964e+00, -3.405262629606257e+00, -3.383363271604608e+00, -3.343432488179678e+00, -3.272052398787998e+00, -3.148572373974089e+00, -2.945266112280750e+00, -2.635562662105983e+00, -2.218020113447412e+00, -1.730106124465534e+00, -1.201934420886941e+00, -6.593439584301011e-01, -5.181191033388838e-01, -4.617727670634314e-01, -3.695272520163383e-01, -2.578113810071608e-01, -1.686904382018821e-01, -1.105264729677640e-01, -7.476494961331989e-02, -4.911696628711782e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_br89_explicit_1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.779993504528806e+00, -4.842271341914586e+00, -4.905461241778834e+00, -4.945776838961948e+00, -4.909594377540575e+00, -4.695208705437153e+00, -4.177376919101860e+00, -3.379625272488799e+00, -2.535487045083052e+00, -1.777015111827220e+00, -1.175483020491593e+00, -9.115238454919934e-01, -7.869084461014308e-01, -6.310545977230015e-01, -3.996414626357774e-01, -2.295483719517791e-01, -1.165091886570037e-01, -6.321316215071734e-02, -2.750113472174366e-02, -2.354752125177537e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_explicit_1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.476868006614256e-07, -3.191356502478966e-07, -7.020989041739456e-07, -1.581519573981184e-06, -3.657669060705729e-06, -8.589180248832394e-06, -1.960336183309456e-05, -4.133660824731830e-05, -8.806000602265325e-05, -2.407376827674311e-04, -1.075100124444587e-03, -9.326048733718392e-03, -9.283711720372016e-03, -3.852048943645998e-02, -1.144183278132945e-01, -5.584114832447363e-01, -5.817731018327064e+00, -1.384153666525774e+02, -1.359801579209080e+04, -5.907310195598438e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_explicit_1_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.289747674180939e-05, -1.075179305713486e-04, -2.166232286913405e-04, -4.300632123224395e-04, -8.297986856453017e-04, -1.503032648461293e-03, -2.366343503842348e-03, -2.937915732880051e-03, -2.952063661695077e-03, -2.838166180139187e-03, -3.454456109814600e-03, -1.155185606107249e-02, -7.634447649126159e-03, -1.645529093501703e-02, -1.533169501561286e-02, -1.300123815412383e-02, -1.142659820205437e-02, -8.909831202541851e-03, -7.767624422389189e-03, -4.561385562686741e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_explicit_1_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.115899069672375e-04, 4.300717222853945e-04, 8.664929147653620e-04, 1.720252849289758e-03, 3.319194742581207e-03, 6.012130593845171e-03, 9.465374015369392e-03, 1.175166293152020e-02, 1.180825464678031e-02, 1.135266472055675e-02, 1.381782443925840e-02, 4.620742424428997e-02, 3.053779059650464e-02, 6.582116374006813e-02, 6.132678006245145e-02, 5.200495261649531e-02, 4.570639280821746e-02, 3.563932481016741e-02, 3.107049768955676e-02, 1.824554225074696e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

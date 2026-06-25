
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.417183422174965e+00, -3.405262629606258e+00, -3.383363271604608e+00, -3.343432488179679e+00, -3.272052398787999e+00, -3.148572373974089e+00, -2.945266112280752e+00, -2.635562662105983e+00, -2.218020113447412e+00, -1.730106124465534e+00, -1.201934420886940e+00, -6.593439584301014e-01, -5.181191033388841e-01, -4.617727670634313e-01, -3.695272520163387e-01, -2.578113810071611e-01, -1.686904382018825e-01, -1.105264729677640e-01, -7.476494961331986e-02, -4.911696628711774e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.779993504528806e+00, -4.842271341914586e+00, -4.905461241778837e+00, -4.945776838961949e+00, -4.909594377540577e+00, -4.695208705437156e+00, -4.177376919101863e+00, -3.379625272488801e+00, -2.535487045083046e+00, -1.777015111827218e+00, -1.175483020491593e+00, -9.115238454919936e-01, -7.869084461014313e-01, -6.310545977230014e-01, -3.996414626357777e-01, -2.295483719517788e-01, -1.165091886570037e-01, -6.321316215071729e-02, -2.750113472174366e-02, -2.354752125177537e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.476868006614267e-07, -3.191356502478952e-07, -7.020989041739488e-07, -1.581519573981186e-06, -3.657669060705727e-06, -8.589180248832441e-06, -1.960336183309459e-05, -4.133660824731833e-05, -8.806000602265440e-05, -2.407376827674311e-04, -1.075100124444586e-03, -9.326048733718355e-03, -9.283711720372021e-03, -3.852048943646011e-02, -1.144183278132942e-01, -5.584114832447392e-01, -5.817731018327096e+00, -1.384153666525778e+02, -1.359801579209080e+04, -5.907310195598428e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.289747674180948e-05, -1.075179305713485e-04, -2.166232286913411e-04, -4.300632123224403e-04, -8.297986856453039e-04, -1.503032648461299e-03, -2.366343503842358e-03, -2.937915732880073e-03, -2.952063661695109e-03, -2.838166180139199e-03, -3.454456109814585e-03, -1.155185606107244e-02, -7.634447649126144e-03, -1.645529093501709e-02, -1.533169501561290e-02, -1.300123815412389e-02, -1.142659820205442e-02, -8.909831202541855e-03, -7.767624422389196e-03, -4.561385562686729e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.115899069672379e-04, 4.300717222853940e-04, 8.664929147653643e-04, 1.720252849289761e-03, 3.319194742581215e-03, 6.012130593845197e-03, 9.465374015369434e-03, 1.175166293152029e-02, 1.180825464678044e-02, 1.135266472055681e-02, 1.381782443925834e-02, 4.620742424428975e-02, 3.053779059650458e-02, 6.582116374006837e-02, 6.132678006245159e-02, 5.200495261649556e-02, 4.570639280821778e-02, 3.563932481016747e-02, 3.107049768955679e-02, 1.824554225074692e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

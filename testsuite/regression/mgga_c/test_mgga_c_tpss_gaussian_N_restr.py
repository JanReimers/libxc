
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_tpss_gaussian_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpss_gaussian", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.312697285285163e-02, -5.260650930396790e-02, -5.184951455163112e-02, -5.074269306079808e-02, -4.911158466634001e-02, -4.667956228773155e-02, -4.299338996698313e-02, -3.730792980198350e-02, -2.863561022164282e-02, -1.753060756703914e-02, -1.220317551647306e-02, -4.304651890967083e-02, -5.225350753951120e-02, -3.639227710044091e-02, -2.074928042665198e-02, -6.253318489437390e-03, -4.673676677798791e-04, -5.326299283815928e-06, -5.289641986266814e-09, -1.642289314773044e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_tpss_gaussian_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpss_gaussian", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.201071048986019e-01, -1.188643471996152e-01, -1.170969725562358e-01, -1.145976016787625e-01, -1.110939867629432e-01, -1.062505994512587e-01, -9.969442109503655e-02, -9.099920850811574e-02, -7.897791999562248e-02, -6.015292610579852e-02, -4.835078809365204e-02, -8.840804281822894e-02, -8.227930155961988e-02, -7.458307258776983e-02, -5.731657348417847e-02, -2.610901801576825e-02, -2.555015305431761e-03, -3.161867062197506e-05, -3.233973911791488e-08, -1.025615084124295e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_tpss_gaussian_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpss_gaussian", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.311546116335524e-06, 1.366320632403327e-06, 1.448556225509500e-06, 1.574240917402031e-06, 1.771215413420695e-06, 2.091308047915191e-06, 2.641924523127438e-06, 3.695485411933492e-06, 6.212443670837707e-06, 1.484362547018111e-05, 8.887378154125222e-05, 3.441159572710105e-03, 9.760044794429436e-03, 1.410049053163171e-02, 3.030258234021536e-02, 8.784650301073781e-02, 1.172401974404724e-01, 4.872810305387607e-02, 6.035045479218483e-03, 1.504839433345062e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_tpss_gaussian_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpss_gaussian", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.371838124223718e-03, -1.325478327989517e-03, -1.259338712627212e-03, -1.165331873473198e-03, -1.032559795350842e-03, -8.473849572972630e-04, -5.966781207355523e-04, -2.833656948542092e-04, 2.453341278496125e-05, 1.525601144294797e-04, 9.107442261453336e-05, -1.804438832652884e-06, -3.789192563941199e-04, -1.309475398851306e-03, 2.142944716637509e-03, 2.252435993979908e-03, 2.608228172785989e-04, 3.522347546620830e-06, 3.622049764065568e-09, 1.053377257029201e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

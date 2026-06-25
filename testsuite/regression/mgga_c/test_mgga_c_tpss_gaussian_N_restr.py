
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.312697285285162e-02, -5.260650930396787e-02, -5.184951455163108e-02, -5.074269306079802e-02, -4.911158466633996e-02, -4.667956228773151e-02, -4.299338996698308e-02, -3.730792980198346e-02, -2.863561022164280e-02, -1.753060756703913e-02, -1.220317551647306e-02, -4.304651890967083e-02, -5.225350753951120e-02, -3.639227710044092e-02, -2.074928042665199e-02, -6.253318489437401e-03, -4.673676677798713e-04, -5.326299283810252e-06, -5.289641987253521e-09, -1.642290152853436e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.201071048986019e-01, -1.188643471996152e-01, -1.170969725562358e-01, -1.145976016787624e-01, -1.110939867629432e-01, -1.062505994512587e-01, -9.969442109503654e-02, -9.099920850811573e-02, -7.897791999562248e-02, -6.015292610579859e-02, -4.835078809365206e-02, -8.840804281822889e-02, -8.227930155961988e-02, -7.458307258776986e-02, -5.731657348417847e-02, -2.610901801576823e-02, -2.555015305431705e-03, -3.161867062198209e-05, -3.233973911482759e-08, -1.025614849581049e-12]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.311546116335525e-06, 1.366320632403327e-06, 1.448556225509500e-06, 1.574240917402032e-06, 1.771215413420694e-06, 2.091308047915190e-06, 2.641924523127442e-06, 3.695485411933494e-06, 6.212443670837710e-06, 1.484362547018111e-05, 8.887378154125232e-05, 3.441159572710103e-03, 9.760044794429433e-03, 1.410049053163171e-02, 3.030258234021539e-02, 8.784650301073749e-02, 1.172401974404707e-01, 4.872810305390447e-02, 6.035045480736465e-03, 1.504840150412748e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.371838124223720e-03, -1.325478327989517e-03, -1.259338712627212e-03, -1.165331873473199e-03, -1.032559795350842e-03, -8.473849572972633e-04, -5.966781207355532e-04, -2.833656948542099e-04, 2.453341278495956e-05, 1.525601144294783e-04, 9.107442261453278e-05, -1.804438832653051e-06, -3.789192563941208e-04, -1.309475398851319e-03, 2.142944716637485e-03, 2.252435993979915e-03, 2.608228172785969e-04, 3.522347546614414e-06, 3.622049764448025e-09, 1.053376414696794e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.312697285285167e-02, -5.260650930396790e-02, -5.184951455163112e-02, -5.074269306079806e-02, -4.911158466633998e-02, -4.667956228773153e-02, -4.299338996698313e-02, -3.730792980198350e-02, -2.863561022164283e-02, -1.753060756703914e-02, -1.220317551647307e-02, -4.304651890967082e-02, -5.225350753951119e-02, -3.639227710044093e-02, -2.074928042665200e-02, -6.253318489437404e-03, -4.673676677798763e-04, -5.326299283808132e-06, -5.289641988176713e-09, -1.642291754670275e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.201071048986019e-01, -1.188643471996152e-01, -1.170969725562358e-01, -1.145976016787624e-01, -1.110939867629431e-01, -1.062505994512587e-01, -9.969442109503657e-02, -9.099920850811576e-02, -7.897791999562254e-02, -6.015292610579853e-02, -4.835078809365206e-02, -8.840804281822892e-02, -8.227930155961985e-02, -7.458307258776985e-02, -5.731657348417847e-02, -2.610901801576828e-02, -2.555015305431707e-03, -3.161867062199158e-05, -3.233973912104873e-08, -1.025614847476106e-12]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.311546116335524e-06, 1.366320632403326e-06, 1.448556225509500e-06, 1.574240917402030e-06, 1.771215413420693e-06, 2.091308047915189e-06, 2.641924523127438e-06, 3.695485411933489e-06, 6.212443670837707e-06, 1.484362547018108e-05, 8.887378154125236e-05, 3.441159572710103e-03, 9.760044794429434e-03, 1.410049053163170e-02, 3.030258234021533e-02, 8.784650301073779e-02, 1.172401974404705e-01, 4.872810305392444e-02, 6.035045480248091e-03, 1.504837867081258e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.371838124223718e-03, -1.325478327989517e-03, -1.259338712627212e-03, -1.165331873473197e-03, -1.032559795350840e-03, -8.473849572972629e-04, -5.966781207355520e-04, -2.833656948542082e-04, 2.453341278496140e-05, 1.525601144294803e-04, 9.107442261453332e-05, -1.804438832652726e-06, -3.789192563941187e-04, -1.309475398851297e-03, 2.142944716637521e-03, 2.252435993979922e-03, 2.608228172786007e-04, 3.522347546613295e-06, 3.622049767406484e-09, 1.053381896788746e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

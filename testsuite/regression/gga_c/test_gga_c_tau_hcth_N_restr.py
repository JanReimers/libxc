
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_tau_hcth_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tau_hcth", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.490990698136642e-02, -7.579344047065786e-02, -7.709611633874699e-02, -7.902590889531946e-02, -8.188705146595608e-02, -8.608214810583863e-02, -9.197031118423631e-02, -9.913049213433289e-02, -1.035364781935446e-01, -9.142428235616329e-02, -7.023896717027353e-02, -5.390294145455388e-02, -3.590866058296854e-02, -5.211105363570295e-02, -5.561807282403067e-02, -1.229009255630248e-02, 6.315680925179148e-02, 5.026891374738479e-02, 1.400646410834434e-02, 1.707497834528465e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_tau_hcth_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tau_hcth", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.384992871052415e-03, 5.296130823367481e-03, 6.364525719912403e-03, 7.387535663769332e-03, 7.766878823400700e-03, 5.996408828144159e-03, -1.422487029842698e-03, -2.224463804350604e-02, -7.259085940887833e-02, -1.678520384001170e-01, -2.008666499435679e-01, 5.786452637709869e-04, -5.976463226376266e-03, -5.337526938623383e-03, -6.670503872838357e-02, -1.596028567978587e-01, -3.357979526499638e-02, 5.378800361150137e-02, 1.815675935209961e-02, 2.266715188517589e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_tau_hcth_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tau_hcth", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.158848242460368e-07, -9.972312471316957e-07, -1.123530374805135e-06, -1.325377118664699e-06, -1.659926795827443e-06, -2.237291649343089e-06, -3.259832077487117e-06, -4.920828227073057e-06, -5.146170949715395e-06, 2.699080320227456e-05, 3.269082281473950e-04, -4.887224939422853e-03, -1.275223892956502e-02, -1.987368390467866e-02, 3.053447851611971e-03, 7.782118484586604e-01, 7.430309537325018e+00, 2.135480126836944e+01, 3.372803953306089e+01, 4.200788904804906e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.490990698136636e-02, -7.579344047065785e-02, -7.709611633874697e-02, -7.902590889531942e-02, -8.188705146595601e-02, -8.608214810583857e-02, -9.197031118423628e-02, -9.913049213433281e-02, -1.035364781935446e-01, -9.142428235616329e-02, -7.023896717027350e-02, -5.390294145455386e-02, -3.590866058296852e-02, -5.211105363570293e-02, -5.561807282403064e-02, -1.229009255630247e-02, 6.315680925179139e-02, 5.026891374738476e-02, 1.400646410834432e-02, 1.707497834528463e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.384992871052484e-03, 5.296130823367398e-03, 6.364525719912514e-03, 7.387535663769415e-03, 7.766878823400630e-03, 5.996408828144201e-03, -1.422487029842615e-03, -2.224463804350592e-02, -7.259085940887813e-02, -1.678520384001172e-01, -2.008666499435679e-01, 5.786452637710146e-04, -5.976463226376204e-03, -5.337526938623327e-03, -6.670503872838346e-02, -1.596028567978586e-01, -3.357979526499635e-02, 5.378800361150103e-02, 1.815675935209954e-02, 2.266715188517575e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.158848242460368e-07, -9.972312471316955e-07, -1.123530374805136e-06, -1.325377118664699e-06, -1.659926795827441e-06, -2.237291649343089e-06, -3.259832077487127e-06, -4.920828227073058e-06, -5.146170949715423e-06, 2.699080320227471e-05, 3.269082281473951e-04, -4.887224939422860e-03, -1.275223892956501e-02, -1.987368390467866e-02, 3.053447851611880e-03, 7.782118484586608e-01, 7.430309537325019e+00, 2.135480126836968e+01, 3.372803953308309e+01, 4.200788905135479e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

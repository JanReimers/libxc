
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_vwn_1_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.185824110968397e-01, -1.179948578849888e-01, -1.171517400512745e-01, -1.159432734760443e-01, -1.142140692872714e-01, -1.117459450849090e-01, -1.082362948805082e-01, -1.032741219064341e-01, -9.632705223359191e-02, -8.679883936371582e-02, -7.403937417521621e-02, -5.962168232319029e-02, -5.569964764904094e-02, -5.173106420712635e-02, -4.339796344205508e-02, -3.172069556157223e-02, -1.886378498434548e-02, -8.217149411571031e-03, -2.289371586694853e-03, -3.206984741299139e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_vwn_1_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.281833006155152e-01, -1.281856934157441e-01, -1.275848893769095e-01, -1.275899698057089e-01, -1.267250099023250e-01, -1.267359203897113e-01, -1.254898361402160e-01, -1.255136565406511e-01, -1.237160812123992e-01, -1.237693460561840e-01, -1.211685714671773e-01, -1.212918958057196e-01, -1.175036016889167e-01, -1.178040299301422e-01, -1.121959567487622e-01, -1.129843416656180e-01, -1.043433638492694e-01, -1.066465563110423e-01, -9.201910301384074e-02, -9.975888508638760e-02, -7.153040176584706e-02, -9.942140550222255e-02, -5.220788413859200e-02, -1.144238409012038e-01, -4.881459678817216e-02, -1.121053515934221e-01, -4.579708771332978e-02, -1.018206100911050e-01, -3.891827786095027e-02, -8.955915394154708e-02, -2.922735483349606e-02, -7.341642579435582e-02, -1.850151944299112e-02, -5.204529684031119e-02, -8.985311952101321e-03, -2.742799357072668e-02, -2.799252401137267e-03, -8.330553547086247e-03, -4.166910297030472e-04, -1.107873917580443e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

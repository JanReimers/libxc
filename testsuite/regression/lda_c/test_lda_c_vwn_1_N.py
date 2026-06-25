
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.185824110968396e-01, -1.179948578849891e-01, -1.171517400512744e-01, -1.159432734760442e-01, -1.142140692872711e-01, -1.117459450849089e-01, -1.082362948805082e-01, -1.032741219064343e-01, -9.632705223359181e-02, -8.679883936371581e-02, -7.403937417521617e-02, -5.962168232319023e-02, -5.569964764904081e-02, -5.173106420712639e-02, -4.339796344205505e-02, -3.172069556157223e-02, -1.886378498434548e-02, -8.217149411571026e-03, -2.289371586694854e-03, -3.206984741299142e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.281833006155152e-01, -1.281856934157438e-01, -1.275848893769099e-01, -1.275899698057092e-01, -1.267250099023249e-01, -1.267359203897111e-01, -1.254898361402159e-01, -1.255136565406510e-01, -1.237160812123988e-01, -1.237693460561835e-01, -1.211685714671772e-01, -1.212918958057194e-01, -1.175036016889167e-01, -1.178040299301424e-01, -1.121959567487625e-01, -1.129843416656183e-01, -1.043433638492692e-01, -1.066465563110423e-01, -9.201910301384070e-02, -9.975888508638760e-02, -7.153040176584705e-02, -9.942140550222239e-02, -5.220788413859190e-02, -1.144238409012037e-01, -4.881459678817209e-02, -1.121053515934215e-01, -4.579708771332985e-02, -1.018206100911050e-01, -3.891827786095024e-02, -8.955915394154704e-02, -2.922735483349606e-02, -7.341642579435581e-02, -1.850151944299111e-02, -5.204529684031119e-02, -8.985311952101322e-03, -2.742799357072653e-02, -2.799252401137270e-03, -8.330553547086193e-03, -4.166910297030471e-04, -1.107873917580415e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_rc04_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rc04", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.832031773967170e-02, -7.821649640725949e-02, -7.806407463718767e-02, -7.783833966475819e-02, -7.749987787173719e-02, -7.698353350793682e-02, -7.617668905779264e-02, -7.487435475810819e-02, -7.268404079228027e-02, -6.883597800104745e-02, -6.180787939060564e-02, -5.181472760332142e-02, -4.879532788556044e-02, -4.536144997493211e-02, -3.764385917454922e-02, -2.597421290917142e-02, -1.323221155820777e-02, -4.328516372187187e-03, -8.236422926498760e-04, -8.312699933660208e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_rc04_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rc04", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.000051382069802e-02, -8.000178491038905e-02, -7.992610651045161e-02, -7.992881541787998e-02, -7.981620158456473e-02, -7.982205039364373e-02, -7.965191699268798e-02, -7.966478492242446e-02, -7.940199968565256e-02, -7.943109123287113e-02, -7.901173378305297e-02, -7.908014961958547e-02, -7.837753176972416e-02, -7.854791526999155e-02, -7.728062401544381e-02, -7.774169936754516e-02, -7.518495741835382e-02, -7.658918405610333e-02, -7.054854703965077e-02, -7.552225092900383e-02, -5.957690216396479e-02, -7.856135595135547e-02, -4.668621413082136e-02, -9.171964800013413e-02, -4.427403034256185e-02, -9.076162136552661e-02, -4.201176129634904e-02, -8.328235313941869e-02, -3.594685815314525e-02, -7.337277238503918e-02, -2.596902208746111e-02, -5.793971441816726e-02, -1.407852045954320e-02, -3.686912879048176e-02, -4.948969796558367e-03, -1.689074072179850e-02, -1.010579507461516e-03, -5.172547491579503e-03, -1.072000155421258e-04, -9.450621843720454e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.832031773967116e-02, -7.821649640725939e-02, -7.806407463718745e-02, -7.783833966475853e-02, -7.749987787173666e-02, -7.698353350793727e-02, -7.617668905779260e-02, -7.487435475810811e-02, -7.268404079228018e-02, -6.883597800104768e-02, -6.180787939060562e-02, -5.181472760332134e-02, -4.879532788556051e-02, -4.536144997493207e-02, -3.764385917454920e-02, -2.597421290917141e-02, -1.323221155820777e-02, -4.328516372187188e-03, -8.236422926498762e-04, -8.312699933660223e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.000051382069728e-02, -8.000178491038833e-02, -7.992610651045147e-02, -7.992881541787987e-02, -7.981620158456446e-02, -7.982205039364348e-02, -7.965191699268845e-02, -7.966478492242492e-02, -7.940199968565186e-02, -7.943109123287043e-02, -7.901173378305353e-02, -7.908014961958607e-02, -7.837753176972412e-02, -7.854791526999150e-02, -7.728062401544367e-02, -7.774169936754506e-02, -7.518495741835368e-02, -7.658918405610322e-02, -7.054854703965110e-02, -7.552225092900418e-02, -5.957690216396478e-02, -7.856135595135544e-02, -4.668621413082127e-02, -9.171964800013395e-02, -4.427403034256194e-02, -9.076162136552676e-02, -4.201176129634900e-02, -8.328235313941862e-02, -3.594685815314523e-02, -7.337277238503916e-02, -2.596902208746111e-02, -5.793971441816723e-02, -1.407852045954320e-02, -3.686912879048177e-02, -4.948969796558367e-03, -1.689074072179852e-02, -1.010579507461516e-03, -5.172547491579500e-03, -1.072000155421260e-04, -9.450621843720441e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

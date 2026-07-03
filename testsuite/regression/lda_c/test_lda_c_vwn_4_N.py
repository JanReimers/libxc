
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_vwn_4_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn_4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.185824110986919e-01, -1.179948578933694e-01, -1.171517400901301e-01, -1.159432736626720e-01, -1.142140702308004e-01, -1.117459502245969e-01, -1.082363261039083e-01, -1.032743444358354e-01, -9.632905034851595e-02, -8.682314765557812e-02, -7.438348943947842e-02, -6.121087033500095e-02, -5.734344215336316e-02, -5.312945187121966e-02, -4.463672038688572e-02, -3.274835489613294e-02, -1.950178776609867e-02, -8.412322042316588e-03, -2.302725678432777e-03, -3.205688053188601e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_vwn_4_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn_4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.281836049584920e-01, -1.281853890694538e-01, -1.275855346485293e-01, -1.275893245191045e-01, -1.267263928181026e-01, -1.267345374045106e-01, -1.254928464112685e-01, -1.255106459365082e-01, -1.237227832013256e-01, -1.237626423858868e-01, -1.211839891154296e-01, -1.212764690195000e-01, -1.175407998546327e-01, -1.177667764398091e-01, -1.122921266393612e-01, -1.128877794784120e-01, -1.046174559236280e-01, -1.063689688792684e-01, -9.289710411985408e-02, -9.883884264130770e-02, -7.432228386623180e-02, -9.604497837374366e-02, -5.646047018670784e-02, -1.084093709588005e-01, -5.278867001519525e-02, -1.066407838355456e-01, -4.937101460922810e-02, -9.686091278785010e-02, -4.180238089886107e-02, -8.574555849937200e-02, -3.112631466803495e-02, -7.155915561074455e-02, -1.932206556143460e-02, -5.272049648338348e-02, -9.146073643867939e-03, -2.923606503010987e-02, -2.808160589075152e-03, -8.898263304928352e-03, -4.167128761531275e-04, -1.078701107772608e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

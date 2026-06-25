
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.185824110986918e-01, -1.179948578933697e-01, -1.171517400901300e-01, -1.159432736626719e-01, -1.142140702308001e-01, -1.117459502245968e-01, -1.082363261039084e-01, -1.032743444358356e-01, -9.632905034851584e-02, -8.682314765557811e-02, -7.438348943947837e-02, -6.121087033500090e-02, -5.734344215336303e-02, -5.312945187121973e-02, -4.463672038688572e-02, -3.274835489613293e-02, -1.950178776609868e-02, -8.412322042316586e-03, -2.302725678432779e-03, -3.205688053188606e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.281836049584918e-01, -1.281853890694536e-01, -1.275855346485296e-01, -1.275893245191049e-01, -1.267263928181024e-01, -1.267345374045104e-01, -1.254928464112684e-01, -1.255106459365081e-01, -1.237227832013252e-01, -1.237626423858865e-01, -1.211839891154296e-01, -1.212764690194999e-01, -1.175407998546328e-01, -1.177667764398092e-01, -1.122921266393615e-01, -1.128877794784123e-01, -1.046174559236279e-01, -1.063689688792682e-01, -9.289710411985408e-02, -9.883884264130768e-02, -7.432228386623171e-02, -9.604497837374361e-02, -5.646047018670777e-02, -1.084093709588004e-01, -5.278867001519511e-02, -1.066407838355454e-01, -4.937101460922820e-02, -9.686091278785017e-02, -4.180238089886107e-02, -8.574555849937199e-02, -3.112631466803494e-02, -7.155915561074451e-02, -1.932206556143460e-02, -5.272049648338353e-02, -9.146073643867946e-03, -2.923606503010971e-02, -2.808160589075155e-03, -8.898263304928341e-03, -4.167128761531274e-04, -1.078701107772601e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

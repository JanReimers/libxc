
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_chachiyo_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_chachiyo", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.171614826517508e-01, -1.165590907274702e-01, -1.156946807756305e-01, -1.144557176816981e-01, -1.126829835013462e-01, -1.101531421278470e-01, -1.065571834908037e-01, -1.014778731698442e-01, -9.438299031892462e-02, -8.470615731814225e-02, -7.195198819396191e-02, -5.795392344312975e-02, -5.413912208531842e-02, -5.025003135729540e-02, -4.223406501512771e-02, -3.113777954198676e-02, -1.886375051616171e-02, -8.266942440609543e-03, -2.114999848173535e-03, -2.494907086449058e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_chachiyo_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_chachiyo", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.270048782399110e-01, -1.270072219913586e-01, -1.263914465417025e-01, -1.263964213513315e-01, -1.255099264260249e-01, -1.255206054783059e-01, -1.242435769083682e-01, -1.242668773340800e-01, -1.224249575173032e-01, -1.224770114456011e-01, -1.198131221482572e-01, -1.199334779458535e-01, -1.160569151830740e-01, -1.163495129517697e-01, -1.106238957036996e-01, -1.113893676028734e-01, -1.026163629779254e-01, -1.048421871625627e-01, -9.018205665385728e-02, -9.761023901161790e-02, -6.995662181453660e-02, -9.649125699342322e-02, -5.122851103108039e-02, -1.100652814542224e-01, -4.789533143091577e-02, -1.076089445442238e-01, -4.487938193657610e-02, -9.756143889170281e-02, -3.817547580238800e-02, -8.559061222205787e-02, -2.889365022524927e-02, -7.016798165789692e-02, -1.866738094751778e-02, -5.003850085449118e-02, -9.194117116044107e-03, -2.630560203395387e-02, -2.645017249139195e-03, -7.684474504486103e-03, -3.286177136924566e-04, -9.921330034368381e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

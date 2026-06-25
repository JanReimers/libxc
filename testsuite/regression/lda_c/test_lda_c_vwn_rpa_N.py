
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_vwn_rpa_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn_rpa", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.410728648519150e-01, -1.404662075340095e-01, -1.395953562147437e-01, -1.383464728536022e-01, -1.365580475268329e-01, -1.340024896141381e-01, -1.303623976580590e-01, -1.252028732201240e-01, -1.179522105347909e-01, -1.079548308563354e-01, -9.456568225936139e-02, -7.981074253072708e-02, -7.566241437837762e-02, -7.122838030988470e-02, -6.204902995633831e-02, -4.888924722468265e-02, -3.344674032537888e-02, -1.856907393859665e-02, -7.264107241360511e-03, -1.420471256887569e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_vwn_rpa_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn_rpa", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.509844946136086e-01, -1.509868532892450e-01, -1.503696633639455e-01, -1.503746704944856e-01, -1.494859438879190e-01, -1.494966943338767e-01, -1.482160259528475e-01, -1.482394885897969e-01, -1.463913750105061e-01, -1.464438125695921e-01, -1.437688087506860e-01, -1.438901248089885e-01, -1.399922668433382e-01, -1.402874677840917e-01, -1.345176142849360e-01, -1.352909692190726e-01, -1.264163586433446e-01, -1.286698825535924e-01, -1.137475543083709e-01, -1.212917176172781e-01, -9.294094338018574e-02, -1.199908578740010e-01, -7.351470770956739e-02, -1.336256453652666e-01, -6.992234201288761e-02, -1.309711849978967e-01, -6.648458342479596e-02, -1.203814270542871e-01, -5.883209782469011e-02, -1.073234494807385e-01, -4.775141889351483e-02, -8.975233471588658e-02, -3.453409692080424e-02, -6.593366909541737e-02, -2.077143977387645e-02, -3.694414281573108e-02, -8.769480576612776e-03, -1.179569954110232e-02, -1.813107302027796e-03, -1.342796948528799e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

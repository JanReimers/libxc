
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.410728648519166e-01, -1.404662075340095e-01, -1.395953562147443e-01, -1.383464728536000e-01, -1.365580475268321e-01, -1.340024896141373e-01, -1.303623976580591e-01, -1.252028732201241e-01, -1.179522105347911e-01, -1.079548308563352e-01, -9.456568225936141e-02, -7.981074253072690e-02, -7.566241437837769e-02, -7.122838030988472e-02, -6.204902995633835e-02, -4.888924722468268e-02, -3.344674032537886e-02, -1.856907393859667e-02, -7.264107241360514e-03, -1.420471256887572e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.509844946136106e-01, -1.509868532892473e-01, -1.503696633639455e-01, -1.503746704944857e-01, -1.494859438879196e-01, -1.494966943338776e-01, -1.482160259528446e-01, -1.482394885897940e-01, -1.463913750105050e-01, -1.464438125695910e-01, -1.437688087506850e-01, -1.438901248089875e-01, -1.399922668433385e-01, -1.402874677840918e-01, -1.345176142849361e-01, -1.352909692190727e-01, -1.264163586433449e-01, -1.286698825535926e-01, -1.137475543083708e-01, -1.212917176172778e-01, -9.294094338018555e-02, -1.199908578740014e-01, -7.351470770956726e-02, -1.336256453652660e-01, -6.992234201288750e-02, -1.309711849978975e-01, -6.648458342479603e-02, -1.203814270542869e-01, -5.883209782469006e-02, -1.073234494807389e-01, -4.775141889351477e-02, -8.975233471588703e-02, -3.453409692080420e-02, -6.593366909541741e-02, -2.077143977387648e-02, -3.694414281573117e-02, -8.769480576612778e-03, -1.179569954110245e-02, -1.813107302027799e-03, -1.342796948528878e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

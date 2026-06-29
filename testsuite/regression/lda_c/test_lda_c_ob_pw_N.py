
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_ob_pw_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ob_pw", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.171793140225358e-01, -1.165794405112029e-01, -1.157186199349422e-01, -1.144847442931954e-01, -1.127191508925995e-01, -1.101991527891181e-01, -1.066162859475249e-01, -1.015531072565503e-01, -9.447506764924386e-02, -8.481772300393089e-02, -7.224839758745503e-02, -5.894237146180203e-02, -5.507964582842494e-02, -5.093400503386233e-02, -4.264809812997247e-02, -3.131201750528007e-02, -1.912716830307746e-02, -8.869789022330618e-03, -2.478865318522524e-03, -2.674074463092874e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_ob_pw_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ob_pw", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.269817208626225e-01, -1.269835160611300e-01, -1.263713698143611e-01, -1.263751837002782e-01, -1.254945035975395e-01, -1.255027012564223e-01, -1.242353484965469e-01, -1.242532687537988e-01, -1.224282414429809e-01, -1.224683869782948e-01, -1.198358094088056e-01, -1.199290106106977e-01, -1.161149444273377e-01, -1.163429027419529e-01, -1.107539828735409e-01, -1.113558051550910e-01, -1.029174516013472e-01, -1.046918887201331e-01, -9.095966608730968e-02, -9.700848942031039e-02, -7.200324133664661e-02, -9.428896510748992e-02, -5.399228528602099e-02, -1.066978323566362e-01, -5.032380069576756e-02, -1.048307377607614e-01, -4.682804148845195e-02, -9.527781633655578e-02, -3.932474149984924e-02, -8.438101730896620e-02, -2.909104076658406e-02, -7.060138337695046e-02, -1.838197564652966e-02, -5.286362738323146e-02, -9.574985988475148e-03, -2.938685896387679e-02, -3.281846294786180e-03, -1.015880343105359e-03, -3.673754761703781e-04, 7.964223832330362e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

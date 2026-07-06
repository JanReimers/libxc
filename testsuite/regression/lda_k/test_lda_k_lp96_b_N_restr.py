
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_k_lp96_b_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_k_lp96_b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.909134583423422e-02, 4.901388344321138e-02, 4.890057589438323e-02, 4.873374642000483e-02, 4.848602605775347e-02, 4.811455179200438e-02, 4.755300935431037e-02, 4.671040650289535e-02, 4.555184446305361e-02, 4.482922562780619e-02, 5.062204951138925e-02, 7.125805991239373e-02, 9.038109619721134e-02, 1.463258011745464e-01, 4.169925225041329e-01, 2.369179413067944e+00, 2.841263258046137e+01, 8.701490562438527e+02, 9.805082018513577e+04, 7.252554244195199e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_k_lp96_b_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_k_lp96_b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.034722231356547e-02, 5.028860683061041e-02, 5.020228630352215e-02, 5.007386174354998e-02, 4.987998660375500e-02, 4.958113566267337e-02, 4.910656382014422e-02, 4.832056782418344e-02, 4.694177229274350e-02, 4.436087763064438e-02, 3.964373727064135e-02, 3.468585209309731e-02, 3.204642490460527e-02, 2.705000292209636e-02, 1.529619252744990e-02, -1.214479584707329e-02, -7.874592417185866e-02, -1.574966908209490e-01, 4.520643534604460e+00, 5.437059202045202e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_lda_xc_bn05_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_xc_bn05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.849753938418830e+00, -3.765929540582138e+00, -3.648485284352716e+00, -3.485826317677085e+00, -3.264251764004259e+00, -2.969517507658027e+00, -2.590592957037643e+00, -2.126644312207120e+00, -1.597663227711248e+00, -1.058358394539989e+00, -6.161937760725184e-01, -4.037833799403890e-01, -3.337652126433615e-01, -2.426350909014577e-01, -1.297810014992893e-01, -4.056866512396389e-02, -5.136106289461406e-03, -2.109763702259284e-04, -2.218685412406572e-06, -3.387183548115954e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_lda_xc_bn05_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_xc_bn05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.233143987893606e+00, -5.121079380421969e+00, -4.964046773588792e+00, -4.746512999067649e+00, -4.450092524805576e+00, -4.055598729195440e+00, -3.547992977604224e+00, -2.925586476713840e+00, -2.214040879662492e+00, -1.484868807682250e+00, -8.814934895565059e-01, -5.885912386466844e-01, -4.914883361492275e-01, -3.646092217253836e-01, -2.054242456404236e-01, -7.090025274889550e-02, -9.756916535385334e-03, -4.120988218492292e-04, -4.376870573608668e-06, -6.736199667543196e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.849753938418831e+00, -3.765929540582139e+00, -3.648485284352716e+00, -3.485826317677085e+00, -3.264251764004260e+00, -2.969517507658027e+00, -2.590592957037643e+00, -2.126644312207120e+00, -1.597663227711249e+00, -1.058358394539990e+00, -6.161937760725186e-01, -4.037833799403889e-01, -3.337652126433613e-01, -2.426350909014578e-01, -1.297810014992893e-01, -4.056866512396393e-02, -5.136106289461399e-03, -2.109763702259283e-04, -2.218685412406571e-06, -3.387183548115954e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.233143987893607e+00, -5.121079380421970e+00, -4.964046773588792e+00, -4.746512999067649e+00, -4.450092524805576e+00, -4.055598729195440e+00, -3.547992977604224e+00, -2.925586476713840e+00, -2.214040879662493e+00, -1.484868807682250e+00, -8.814934895565061e-01, -5.885912386466844e-01, -4.914883361492274e-01, -3.646092217253837e-01, -2.054242456404237e-01, -7.090025274889553e-02, -9.756916535385357e-03, -4.120988218492291e-04, -4.376870573608665e-06, -6.736199667543197e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

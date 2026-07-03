
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hapbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hapbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.525713195168997e+00, -3.459581539157905e+00, -3.366979516741422e+00, -3.238838340913042e+00, -3.064516246311133e+00, -2.833111130534898e+00, -2.536522667454919e+00, -2.174832315872031e+00, -1.762729104562383e+00, -1.328877027117120e+00, -8.952257436742344e-01, -5.776311922656809e-01, -5.038939356862280e-01, -4.164321107416757e-01, -3.009911565803378e-01, -1.909698586370116e-01, -9.804591795521805e-02, -3.356519601702110e-02, -7.016169062115518e-03, -7.761302374022589e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hapbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hapbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.413605964169099e+00, -4.320983185538232e+00, -4.191096110629379e+00, -4.010974367044487e+00, -3.765171306629702e+00, -3.437424549560506e+00, -3.014921776439661e+00, -2.497131397049218e+00, -1.912207450004846e+00, -1.339806276246338e+00, -8.846664780185773e-01, -7.260065668481120e-01, -6.537009969585569e-01, -5.223753442665519e-01, -3.469445673224270e-01, -1.962015172102319e-01, -1.138299695286641e-01, -4.387388035848495e-02, -9.346041134588897e-03, -1.034827713835285e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hapbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hapbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.869748716567707e-06, -3.111385447974366e-06, -3.493353465935263e-06, -4.122174631391852e-06, -5.218693768581392e-06, -7.291687588466786e-06, -1.167371273688894e-05, -2.243103348672971e-05, -5.431468902263742e-05, -1.723205060320398e-04, -8.159107025083941e-04, -2.633125397874882e-03, -2.039819013920947e-03, -8.704383156493446e-03, -4.641348057824123e-02, -3.062552632819636e-01, -1.140999328436086e+00, -1.981148113251476e+00, -2.409739489961335e+00, -2.664650466172057e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

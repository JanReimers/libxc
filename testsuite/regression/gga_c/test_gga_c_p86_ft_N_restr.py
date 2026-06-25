
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_p86_ft_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_p86_ft", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.003722505674755e-02, -6.903564398273115e-02, -6.760198897915543e-02, -6.555449836053309e-02, -6.264058901598565e-02, -5.851783471953406e-02, -5.274794757402211e-02, -4.485683320717668e-02, -3.463438067535683e-02, -2.297148009609123e-02, -1.377100731965832e-02, -4.569608127004261e-02, -5.383432802360211e-02, -3.972889276669615e-02, -2.258068823665434e-02, -3.904422334731025e-03, 3.844087516569134e-03, -8.677934405954772e-03, -3.335439215642986e-03, -4.506436826535030e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_p86_ft_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_p86_ft", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.296999910374846e-01, -1.285119570497147e-01, -1.267814957384695e-01, -1.242468298892686e-01, -1.205042624805004e-01, -1.149153774305767e-01, -1.064455064072025e-01, -9.342462832134862e-02, -7.358581916521255e-02, -4.768525004079352e-02, -4.588984071176164e-02, -8.842894020576419e-02, -8.011817767706682e-02, -7.888070573870112e-02, -6.911667507569969e-02, -4.478176732511568e-02, 2.469689962116643e-03, 1.868677478365412e-04, -4.249947144234618e-03, -5.930727728502094e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_p86_ft_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_p86_ft", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.095311086439196e-07, 6.469815559341001e-07, 7.044830424680755e-07, 7.951790649111484e-07, 9.435833442320337e-07, 1.198430847024705e-06, 1.662495273690507e-06, 2.556585947186968e-06, 4.285963567701273e-06, 7.407276290509364e-06, 7.460062281650225e-05, 3.220818492501487e-03, 7.989644322613365e-03, 1.374989030593663e-02, 4.373594551285392e-02, 2.303771460861370e-01, 3.480028142080391e-01, -2.514504767096048e+01, -1.191140949462843e+01, -1.648632154419451e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

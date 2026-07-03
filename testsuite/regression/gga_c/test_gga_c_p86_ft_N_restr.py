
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.003722505674756e-02, -6.903564398273115e-02, -6.760198897915544e-02, -6.555449836053315e-02, -6.264058901598571e-02, -5.851783471953405e-02, -5.274794757402209e-02, -4.485683320717667e-02, -3.463438067535687e-02, -2.297148009609125e-02, -1.377100731965834e-02, -4.569608127004261e-02, -5.383432802360211e-02, -3.972889276669615e-02, -2.258068823665435e-02, -3.904422334731018e-03, 3.844087516569131e-03, -8.677934405954775e-03, -3.335439215642986e-03, -4.506436826535030e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.296999910374845e-01, -1.285119570497147e-01, -1.267814957384695e-01, -1.242468298892686e-01, -1.205042624805004e-01, -1.149153774305767e-01, -1.064455064072025e-01, -9.342462832134860e-02, -7.358581916521253e-02, -4.768525004079351e-02, -4.588984071176175e-02, -8.842894020576421e-02, -8.011817767706682e-02, -7.888070573870110e-02, -6.911667507569969e-02, -4.478176732511571e-02, 2.469689962116654e-03, 1.868677478365239e-04, -4.249947144234618e-03, -5.930727728502094e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.095311086439198e-07, 6.469815559341001e-07, 7.044830424680746e-07, 7.951790649111470e-07, 9.435833442320316e-07, 1.198430847024706e-06, 1.662495273690508e-06, 2.556585947186967e-06, 4.285963567701265e-06, 7.407276290509364e-06, 7.460062281650217e-05, 3.220818492501487e-03, 7.989644322613365e-03, 1.374989030593661e-02, 4.373594551285390e-02, 2.303771460861371e-01, 3.480028142080391e-01, -2.514504767096047e+01, -1.191140949462839e+01, -1.648632154419439e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

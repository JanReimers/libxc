
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_p86vwn_ft_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_p86vwn_ft", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.022698722960549e-02, -6.924075495060314e-02, -6.782919553068803e-02, -6.581350335673969e-02, -6.294530375772939e-02, -5.888804562697426e-02, -5.321123305446766e-02, -4.544959947239214e-02, -3.539695456419353e-02, -2.391686803778127e-02, -1.477708650718213e-02, -4.654372234795830e-02, -5.453704845980248e-02, -4.004700436710687e-02, -2.241405209464428e-02, -3.564637206094678e-03, 3.983303593472341e-03, -8.727297991935095e-03, -3.350399040159466e-03, -4.454830836828058e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_p86vwn_ft_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_p86vwn_ft", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.296392658850462e-01, -1.284661370770724e-01, -1.267572292482810e-01, -1.242537891284368e-01, -1.205565617169227e-01, -1.150336596725546e-01, -1.066599205757544e-01, -9.377860072311725e-02, -7.413845419300372e-02, -4.849942915013535e-02, -4.695409739289784e-02, -8.956651264584468e-02, -8.124209520281263e-02, -7.979514645506702e-02, -6.921087231285832e-02, -4.442045207487191e-02, 2.705227510918301e-03, 1.503792069668212e-04, -4.275006326726454e-03, -5.873120727225237e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_p86vwn_ft_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_p86vwn_ft", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.095311086439198e-07, 6.469815559341001e-07, 7.044830424680746e-07, 7.951790649111470e-07, 9.435833442320316e-07, 1.198430847024706e-06, 1.662495273690508e-06, 2.556585947186967e-06, 4.285963567701265e-06, 7.407276290509364e-06, 7.460062281650217e-05, 3.220818492501487e-03, 7.989644322613365e-03, 1.374989030593661e-02, 4.373594551285390e-02, 2.303771460861371e-01, 3.480028142080391e-01, -2.514504767096047e+01, -1.191140949462839e+01, -1.648632154419439e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

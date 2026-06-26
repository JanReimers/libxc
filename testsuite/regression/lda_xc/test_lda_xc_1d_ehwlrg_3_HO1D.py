
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_1d_ehwlrg_3_HO1D_2_zk():
    # Prepare the input
    inp = test_data["HO1D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_1d_ehwlrg_3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.271781198862935e-01, -5.271746650191422e-01, -5.271655749079914e-01, -5.271416898226186e-01, -5.270790678569770e-01, -5.269154874864472e-01, -5.264908273187940e-01, -5.254001025778324e-01, -5.226508575455228e-01, -5.159534907968198e-01, -5.006377477503289e-01, -4.695235538589118e-01, -4.186366864884241e-01, -3.598395505671746e-01, -3.026089861868358e-01, -2.031020128492897e-01, -7.428696061345705e-02, -1.068206846816394e-02, -3.808228421322627e-04, -1.440891251178145e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_1d_ehwlrg_3_HO1D_2_vrho():
    # Prepare the input
    inp = test_data["HO1D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_1d_ehwlrg_3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.204940926966485e+00, -1.204940926966485e+00, -1.204925734449965e+00, -1.204925734449965e+00, -1.204885761382057e+00, -1.204885761382057e+00, -1.204780728596803e+00, -1.204780728596803e+00, -1.204505353765000e+00, -1.204505353765000e+00, -1.203786025163915e+00, -1.203786025163915e+00, -1.201918639841415e+00, -1.201918639841415e+00, -1.197122436960961e+00, -1.197122436960961e+00, -1.185034072166797e+00, -1.185034072166797e+00, -1.155591874922008e+00, -1.155591874922008e+00, -1.088312471084026e+00, -1.088312471084026e+00, -9.520813454985757e-01, -9.520813454985757e-01, -7.331082163445466e-01, -7.331082163445466e-01, -5.062720921858510e-01, -5.062720921858510e-01, -3.949524686098697e-01, -3.949524686098697e-01, -2.987034978897545e-01, -2.987034978897545e-01, -1.178978674598397e-01, -1.178978674598397e-01, -1.718825052541257e-02, -1.718825052541257e-02, -6.131232879442088e-04, -6.131232879442088e-04, -2.319834913794484e-06, -2.319834913794484e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

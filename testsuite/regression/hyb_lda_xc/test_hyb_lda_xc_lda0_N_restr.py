
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_lda_xc_lda0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_xc_lda0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.210823035036796e+00, -3.147311103531047e+00, -3.058287100007607e+00, -2.934908318128216e+00, -2.766670357634214e+00, -2.542523021684740e+00, -2.253583861530353e+00, -1.898177849866231e+00, -1.489449201971232e+00, -1.065414359567435e+00, -7.051206914698486e-01, -5.226240541241082e-01, -4.599068717595507e-01, -3.753023611486538e-01, -2.627471181561933e-01, -1.545212922067024e-01, -7.369434015033013e-02, -2.642663365065473e-02, -6.166800057435565e-03, -7.450386702311921e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_lda_xc_lda0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_xc_lda0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.258804416336131e+00, -4.174261616783967e+00, -4.055763320624463e+00, -3.891545066702812e+00, -3.667637278365631e+00, -3.369356779238751e+00, -2.984929044269329e+00, -2.512211319115379e+00, -1.968839367271296e+00, -1.405593949009296e+00, -9.276938226011391e-01, -6.860655596159591e-01, -6.031387330013358e-01, -4.914008760589518e-01, -3.430783368694550e-01, -2.010611305694925e-01, -9.569697836285680e-02, -3.442450594169619e-02, -8.100191618084410e-03, -9.872680521800601e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

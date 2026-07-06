
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_lp96_b_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_lp96_b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.110186453518160e-02, -5.106046896281716e-02, -5.099969763007277e-02, -5.090971653063416e-02, -5.077490117498805e-02, -5.056966110771052e-02, -5.025077659765283e-02, -4.974434520857535e-02, -4.893540013975513e-02, -4.778114369967503e-02, -4.744457602129878e-02, -5.072009776843356e-02, -5.449486502884045e-02, -6.657025308675667e-02, -1.297068738029314e-01, -6.069604850821329e-01, -7.089782864791637e+00, -2.174610908900440e+02, -2.451355558269686e+04, -1.813151879402290e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_lp96_b_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_lp96_b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.177203743549739e-02, -5.174266413601909e-02, -5.169940487530262e-02, -5.163503990084393e-02, -5.153785954739958e-02, -5.138803087961256e-02, -5.115003234543365e-02, -5.075565811046868e-02, -5.006325203198897e-02, -4.876511639029798e-02, -4.638541819126862e-02, -4.387411038711350e-02, -4.253278797271683e-02, -3.998507039082674e-02, -3.394499090253084e-02, -1.955417575352913e-02, 1.783370709827459e-02, 1.015642278922542e-01, -1.134048550546140e+00, -1.775780465304852e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

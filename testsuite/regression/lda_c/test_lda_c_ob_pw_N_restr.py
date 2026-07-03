
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_ob_pw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ob_pw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.171793140279986e-01, -1.165794405359694e-01, -1.157186200501037e-01, -1.144847448486654e-01, -1.127191537181580e-01, -1.101991683194753e-01, -1.066163815482684e-01, -1.015538021235041e-01, -9.448149444026072e-02, -8.489949713118658e-02, -7.348424374991210e-02, -6.554364912046007e-02, -6.225897760294207e-02, -5.718098228035486e-02, -4.875955561620743e-02, -3.754532129721704e-02, -2.485816474742935e-02, -1.243083584833655e-02, -2.966031313239954e-03, -2.658842678222007e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_ob_pw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ob_pw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.269826184568110e-01, -1.263732767343625e-01, -1.254986023202784e-01, -1.242443081108216e-01, -1.224483115965939e-01, -1.198823956608628e-01, -1.162288354280281e-01, -1.110542551047635e-01, -1.037987865145187e-01, -9.390967129065592e-02, -8.201866626652787e-02, -7.366013187094185e-02, -7.017820875697088e-02, -6.476410110880347e-02, -5.569334830195882e-02, -4.341786775309991e-02, -2.928293229312109e-02, -1.537567656069748e-02, -4.026748087950813e-03, -3.606692561895675e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

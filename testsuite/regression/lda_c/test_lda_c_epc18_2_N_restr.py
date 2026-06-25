
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_epc18_2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc18_2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.471064279410795e-03, -1.565074041843462e-03, -1.710889015850682e-03, -1.944688935326362e-03, -2.337982690124603e-03, -3.047277509308573e-03, -4.463811565870720e-03, -7.758006200186464e-03, -1.745338751255005e-02, -5.786304678921222e-02, -1.269140628590119e-01, -5.110741168531970e-02, -3.172687247322339e-02, -1.518445213798187e-02, -4.442498119990879e-03, -7.506917823103521e-04, -6.298358744014308e-05, -2.063182963176353e-06, -1.830872691298757e-08, -2.474870125360901e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_epc18_2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc18_2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.693522939748434e-05, 1.914197493257572e-05, 2.282513002851657e-05, 2.938670544056486e-05, 4.222582037781983e-05, 7.097595225709786e-05, 1.491046287738947e-04, 4.286511487816072e-04, 1.869947626211944e-03, 9.063844680049518e-03, -1.839472992533118e-01, -1.106868026553386e-01, -6.832785765179469e-02, -3.183522605262188e-02, -9.032727547532957e-03, -1.505841486732818e-03, -1.259988804194253e-04, -4.126399979092037e-06, -3.661745650765025e-08, -4.949740251211801e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

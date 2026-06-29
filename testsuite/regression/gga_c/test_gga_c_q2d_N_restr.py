
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_q2d_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_q2d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.417108587788961e-02, -6.312796589262122e-02, -6.163243917500167e-02, -5.949143492384201e-02, -5.643343665643572e-02, -5.208365594441474e-02, -4.595046303671100e-02, -3.749548132611109e-02, -2.659861829378507e-02, -1.532518990874959e-02, -1.129238650329644e-02, -4.304651389187448e-02, -5.250728618616061e-02, -3.667935548944332e-02, -1.931673551924258e-02, -5.203763491533163e-03, -3.661616835336320e-04, -7.347572917371313e-06, -2.546921657428493e-05, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_q2d_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_q2d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.321999090466909e-01, -1.312299880505087e-01, -1.298215732384752e-01, -1.277663442483104e-01, -1.247433965885015e-01, -1.202384387899950e-01, -1.133768082064277e-01, -1.025680977162788e-01, -8.503586326987791e-02, -5.956206256921063e-02, -4.730817395172789e-02, -8.869110689058123e-02, -8.266015900665515e-02, -7.911972268521519e-02, -6.027737531066085e-02, -2.417631782477927e-02, -2.163856995717710e-03, -1.062945122622802e-05, 1.100315351370862e-04, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_q2d_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_q2d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.179450602930435e-07, 7.660135488998936e-07, 8.405876497142493e-07, 9.600731150052706e-07, 1.160388956293730e-06, 1.517953907708234e-06, 2.212405867959392e-06, 3.713080115020963e-06, 7.366101146377260e-06, 1.784172857563025e-05, 9.622329645813977e-05, 3.462981452419954e-03, 9.453050531353398e-03, 1.488347043525719e-02, 3.784870015322873e-02, 1.010269032377344e-01, 1.208402376371149e-01, -3.014855519794476e-03, -4.543373957516815e+01, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

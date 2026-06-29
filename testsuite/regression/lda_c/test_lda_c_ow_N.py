
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_ow_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ow", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.953309847892109e-02, -4.947362791847663e-02, -4.938629285111383e-02, -4.925689520978298e-02, -4.906275538465313e-02, -4.876629300489947e-02, -4.830230284048497e-02, -4.755116047917796e-02, -4.627801347117434e-02, -4.395420622368756e-02, -3.850735833567318e-02, -2.678551656915391e-02, -2.439245472949893e-02, -2.324416534145470e-02, -1.877756938811671e-02, -1.180001327467969e-02, -4.837418026467041e-03, -9.896941313581142e-04, -7.628223744402012e-05, -1.866535418511751e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_ow_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ow", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.049458679314472e-02, -5.049699846661575e-02, -5.045124139193762e-02, -5.045638171978534e-02, -5.038652917362676e-02, -5.039762970865600e-02, -5.028822427208719e-02, -5.031265314375644e-02, -5.013492719276687e-02, -5.019017804784078e-02, -4.988608466952670e-02, -5.001610158850141e-02, -4.945599468309397e-02, -4.978010659088245e-02, -4.863505871726942e-02, -4.951352403447155e-02, -4.680743129629686e-02, -4.948985805437973e-02, -4.181546851684633e-02, -5.135347454222777e-02, -2.740621875781175e-02, -6.357021552800703e-02, -1.079233175598588e-02, -9.010378081859817e-02, -9.387870202902830e-03, -9.021549461644549e-02, -9.646934351225329e-03, -8.241827829863674e-02, -7.886093516911493e-03, -7.350602707912966e-02, -4.836739107847765e-03, -5.917063993513048e-02, -1.899301725526075e-03, -3.757605883799280e-02, -3.654031613303086e-04, -1.583468039826834e-02, -2.651129530805128e-05, -3.767526856106071e-03, -6.289045706825170e-07, -4.349470598253585e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

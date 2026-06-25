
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.953309847892111e-02, -4.947362791847663e-02, -4.938629285111384e-02, -4.925689520978296e-02, -4.906275538465313e-02, -4.876629300489946e-02, -4.830230284048499e-02, -4.755116047917796e-02, -4.627801347117435e-02, -4.395420622368755e-02, -3.850735833567318e-02, -2.678551656915392e-02, -2.439245472949892e-02, -2.324416534145470e-02, -1.877756938811671e-02, -1.180001327467969e-02, -4.837418026467042e-03, -9.896941313581134e-04, -7.628223744401989e-05, -1.866535418511734e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.049458679314472e-02, -5.049699846661574e-02, -5.045124139193764e-02, -5.045638171978536e-02, -5.038652917362677e-02, -5.039762970865602e-02, -5.028822427208718e-02, -5.031265314375642e-02, -5.013492719276690e-02, -5.019017804784080e-02, -4.988608466952668e-02, -5.001610158850139e-02, -4.945599468309399e-02, -4.978010659088247e-02, -4.863505871726941e-02, -4.951352403447156e-02, -4.680743129629686e-02, -4.948985805437973e-02, -4.181546851684630e-02, -5.135347454222774e-02, -2.740621875781175e-02, -6.357021552800701e-02, -1.079233175598587e-02, -9.010378081859816e-02, -9.387870202902833e-03, -9.021549461644549e-02, -9.646934351225329e-03, -8.241827829863672e-02, -7.886093516911493e-03, -7.350602707912966e-02, -4.836739107847763e-03, -5.917063993513048e-02, -1.899301725526077e-03, -3.757605883799280e-02, -3.654031613303092e-04, -1.583468039826834e-02, -2.651129530805112e-05, -3.767526856106071e-03, -6.289045706824876e-07, -4.349470598253582e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

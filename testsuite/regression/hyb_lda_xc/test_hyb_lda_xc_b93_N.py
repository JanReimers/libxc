
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_lda_xc_b93_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_xc_b93", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.140548690090331e+00, -2.098207402647431e+00, -2.038858068003864e+00, -1.956605551627987e+00, -1.844446935162116e+00, -1.695015501874170e+00, -1.502390099050538e+00, -1.265457307187828e+00, -9.930070031993601e-01, -7.106691939657662e-01, -4.742687413457600e-01, -3.654235845123922e-01, -3.230905689050440e-01, -2.622456547905718e-01, -1.837004216416993e-01, -1.082634463684210e-01, -5.139021420471430e-02, -1.809996097283310e-02, -4.147103334946015e-03, -5.005230678206201e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_lda_xc_b93_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_xc_b93", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.839213755856425e+00, -2.839192132505442e+00, -2.782863668623146e+00, -2.782818486704055e+00, -2.703889625917599e+00, -2.703794799835444e+00, -2.594463532183443e+00, -2.594263215285443e+00, -2.445305135264425e+00, -2.444877863189897e+00, -2.246700099674494e+00, -2.245775404526662e+00, -1.990975115556694e+00, -1.988929157183785e+00, -1.677145642610527e+00, -1.672462415459632e+00, -1.318175034146097e+00, -1.306891226500832e+00, -9.513436982366035e-01, -9.222770476068988e-01, -6.534944794943490e-01, -5.780589870772372e-01, -5.115478166370353e-01, -3.803408416527985e-01, -4.510057420152965e-01, -3.309947620120584e-01, -3.647125676918419e-01, -2.745865173808360e-01, -2.534075750586685e-01, -1.930242411354269e-01, -1.472523950418108e-01, -1.143879852734079e-01, -6.860531412650725e-02, -5.651132915005752e-02, -2.383626768848984e-02, -2.166399699473838e-02, -5.459786670377301e-03, -5.272902505242791e-03, -6.632753464520819e-04, -5.898817056262541e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

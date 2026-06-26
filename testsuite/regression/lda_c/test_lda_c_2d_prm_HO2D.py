
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_2d_prm_HO2D_2_zk():
    # Prepare the input
    inp = test_data["HO2D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_2d_prm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.521019434747199e-02, -9.521015168663455e-02, -9.521003943770134e-02, -9.520974446673663e-02, -9.520897092695101e-02, -9.520694903531232e-02, -9.520169161067193e-02, -9.518813135575020e-02, -9.515358390432210e-02, -9.506713403674427e-02, -9.485605788866408e-02, -9.435609732246097e-02, -9.320855563072337e-02, -9.063421842625087e-02, -8.487826382514892e-02, -7.192394155648851e-02, -4.537213537007204e-02, -1.308472447825126e-02, -9.466189886196757e-04, -9.868139377229519e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_2d_prm_HO2D_2_vrho():
    # Prepare the input
    inp = test_data["HO2D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_2d_prm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.035791569101385e-01, -1.035791569101385e-01, -1.035791285640359e-01, -1.035791285640359e-01, -1.035790539798687e-01, -1.035790539798687e-01, -1.035788579849292e-01, -1.035788579849292e-01, -1.035783439989071e-01, -1.035783439989071e-01, -1.035770005085848e-01, -1.035770005085848e-01, -1.035735069294214e-01, -1.035735069294214e-01, -1.035644949679893e-01, -1.035644949679893e-01, -1.035415279105427e-01, -1.035415279105427e-01, -1.034840103711483e-01, -1.034840103711483e-01, -1.033432998402740e-01, -1.033432998402740e-01, -1.030084476630131e-01, -1.030084476630131e-01, -1.022315526283973e-01, -1.022315526283973e-01, -1.004463630915947e-01, -1.004463630915947e-01, -9.624138691036303e-02, -9.624138691036303e-02, -8.568802349005669e-02, -8.568802349005669e-02, -5.933419244833801e-02, -5.933419244833801e-02, -1.891345413815854e-02, -1.891345413815854e-02, -1.416217049461526e-03, -1.416217049461526e-03, -1.480180593217211e-05, -1.480180593217211e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

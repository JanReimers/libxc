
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.521019434747195e-02, -9.521015168663451e-02, -9.521003943770130e-02, -9.520974446673661e-02, -9.520897092695099e-02, -9.520694903531231e-02, -9.520169161067189e-02, -9.518813135575016e-02, -9.515358390432212e-02, -9.506713403674424e-02, -9.485605788866405e-02, -9.435609732246096e-02, -9.320855563072336e-02, -9.063421842625086e-02, -8.487826382514890e-02, -7.192394155648847e-02, -4.537213537007202e-02, -1.308472447825126e-02, -9.466189886196670e-04, -9.868139377220917e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.035791569101384e-01, -1.035791569101384e-01, -1.035791285640358e-01, -1.035791285640358e-01, -1.035790539798687e-01, -1.035790539798687e-01, -1.035788579849292e-01, -1.035788579849292e-01, -1.035783439989071e-01, -1.035783439989071e-01, -1.035770005085848e-01, -1.035770005085848e-01, -1.035735069294213e-01, -1.035735069294213e-01, -1.035644949679893e-01, -1.035644949679893e-01, -1.035415279105427e-01, -1.035415279105427e-01, -1.034840103711483e-01, -1.034840103711483e-01, -1.033432998402740e-01, -1.033432998402740e-01, -1.030084476630131e-01, -1.030084476630131e-01, -1.022315526283973e-01, -1.022315526283973e-01, -1.004463630915947e-01, -1.004463630915947e-01, -9.624138691036303e-02, -9.624138691036303e-02, -8.568802349005665e-02, -8.568802349005665e-02, -5.933419244833799e-02, -5.933419244833799e-02, -1.891345413815853e-02, -1.891345413815853e-02, -1.416217049461518e-03, -1.416217049461518e-03, -1.480180593216351e-05, -1.480180593216351e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

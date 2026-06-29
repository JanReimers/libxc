
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_wigner_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_wigner", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.562539220858821e-02, -5.560944080248793e-02, -5.558596252172973e-02, -5.555106029569129e-02, -5.549843355567646e-02, -5.541745989846147e-02, -5.528924312323331e-02, -5.507787608177442e-02, -5.471004119436823e-02, -5.403140382987446e-02, -5.282323528679751e-02, -5.159612187085064e-02, -5.095985239629102e-02, -4.978620591735505e-02, -4.717291405941753e-02, -4.175689488189888e-02, -3.133663345288086e-02, -1.611586968919643e-02, -4.313798874065566e-03, -5.117797708391984e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_wigner_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_wigner", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.588337353932801e-02, -5.587258980509739e-02, -5.585671215787925e-02, -5.583309680349056e-02, -5.579746156541413e-02, -5.574256780365987e-02, -5.565548843696865e-02, -5.551151281910943e-02, -5.525969800278048e-02, -5.479091550146111e-02, -5.394287837324359e-02, -5.306388493501977e-02, -5.260111293841546e-02, -5.173494339190281e-02, -4.974781434991572e-02, -4.537254279148030e-02, -3.597954168713687e-02, -1.995310974048505e-02, -5.641770382343530e-03, -6.808253273583603e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_bj89_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_bj89", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.315178814997543e-02, -9.304632239354289e-02, -9.289141536193868e-02, -9.266184497151915e-02, -9.231728797211891e-02, -9.179085561511062e-02, -9.096637283182124e-02, -8.963100082246114e-02, -8.737520974764751e-02, -8.342645465443668e-02, -7.700923945812875e-02, -7.118526708615303e-02, -6.840480916450414e-02, -6.365208017963329e-02, -5.453748125832561e-02, -4.028376454029219e-02, -2.292813058258984e-02, -8.715990728517814e-03, -1.940576647142441e-03, -2.183907481706379e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_bj89_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_bj89", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.485892447737360e-02, -9.478471074496972e-02, -9.467556997464348e-02, -9.451352616237545e-02, -9.426964931759983e-02, -9.389549086619745e-02, -9.330572846358932e-02, -9.234076748949720e-02, -9.068330264228708e-02, -8.769906443993672e-02, -8.262435869447679e-02, -7.777770089806614e-02, -7.538292513507323e-02, -7.116838150940986e-02, -6.265846918897490e-02, -4.822400296264082e-02, -2.879310906896784e-02, -1.136442195297569e-02, -2.574700776486031e-03, -2.910263779576735e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

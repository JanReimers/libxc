
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_bj89_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_bj89", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.315178813617422e-02, -9.304632233076404e-02, -9.289141506862618e-02, -9.266184354704787e-02, -9.231728065505036e-02, -9.179081483585416e-02, -9.096611684786160e-02, -8.962908900363049e-02, -8.735687004688712e-02, -8.318236294009751e-02, -7.317620806910276e-02, -5.109156323715499e-02, -4.660981507403683e-02, -4.455059081355537e-02, -3.619884178727447e-02, -2.295319173409763e-02, -9.512232174267027e-03, -1.963304367256188e-03, -1.519561902839128e-04, -3.722113887675736e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_bj89_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_bj89", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.485665679817575e-02, -9.486119218366798e-02, -9.477987703329152e-02, -9.478954457985984e-02, -9.466513068134397e-02, -9.468600984330076e-02, -9.449054981815820e-02, -9.453650529860423e-02, -9.421767602495079e-02, -9.432163693489765e-02, -9.377316792459468e-02, -9.401789349629101e-02, -9.300078328843027e-02, -9.361117244053833e-02, -9.151471273371176e-02, -9.317053028492779e-02, -8.816920139651221e-02, -9.323269457912466e-02, -7.890542251630486e-02, -9.695588792319793e-02, -5.181636656671025e-02, -1.205394435744259e-01, -2.036992094781551e-02, -1.716511517858008e-01, -1.773067385611534e-02, -1.721784598033363e-01, -1.827621985936238e-02, -1.577523558930226e-01, -1.501628358149611e-02, -1.415164468355025e-01, -9.293882077841173e-03, -1.149832922775869e-01, -3.700100621101595e-03, -7.385438437783702e-02, -7.216658805191971e-04, -3.140882325094892e-02, -5.275209145015982e-05, -7.504951862450294e-03, -1.253951712440230e-06, -8.673407247307109e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

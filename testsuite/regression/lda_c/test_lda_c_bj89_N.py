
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.315178813617421e-02, -9.304632233076406e-02, -9.289141506862618e-02, -9.266184354704789e-02, -9.231728065505036e-02, -9.179081483585418e-02, -9.096611684786157e-02, -8.962908900363051e-02, -8.735687004688709e-02, -8.318236294009752e-02, -7.317620806910277e-02, -5.109156323715498e-02, -4.660981507403684e-02, -4.455059081355536e-02, -3.619884178727446e-02, -2.295319173409764e-02, -9.512232174267025e-03, -1.963304367256190e-03, -1.519561902839133e-04, -3.722113887675769e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.485665679817572e-02, -9.486119218366797e-02, -9.477987703329152e-02, -9.478954457985983e-02, -9.466513068134395e-02, -9.468600984330076e-02, -9.449054981815820e-02, -9.453650529860423e-02, -9.421767602495079e-02, -9.432163693489767e-02, -9.377316792459470e-02, -9.401789349629103e-02, -9.300078328843024e-02, -9.361117244053831e-02, -9.151471273371174e-02, -9.317053028492779e-02, -8.816920139651221e-02, -9.323269457912470e-02, -7.890542251630490e-02, -9.695588792319794e-02, -5.181636656671028e-02, -1.205394435744259e-01, -2.036992094781551e-02, -1.716511517858007e-01, -1.773067385611533e-02, -1.721784598033363e-01, -1.827621985936237e-02, -1.577523558930226e-01, -1.501628358149610e-02, -1.415164468355025e-01, -9.293882077841178e-03, -1.149832922775869e-01, -3.700100621101592e-03, -7.385438437783702e-02, -7.216658805191966e-04, -3.140882325094894e-02, -5.275209145016016e-05, -7.504951862450294e-03, -1.253951712440288e-06, -8.673407247307115e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_1d_soft_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_1d_soft", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.013074410889864e-05, -2.867953872422688e-05, -2.671329338970705e-05, -2.413628159982880e-05, -2.099243626389097e-05, -1.818529158456963e-05, -2.372625345981820e-04, -4.852869786201441e-04, -4.939551818223921e-01, -4.828115583399534e-01, -4.371239477044569e-01, -3.512797081551375e-01, -3.012744972417648e-01, -2.194399139660087e-01, -1.065378250929967e-01, -2.866476241717793e-02, -3.632145731651556e-03, -1.740443977236024e-04, -2.219211215032244e-06, -4.275095474387370e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_1d_soft_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_1d_soft", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.013228934788267e-05, -2.868038990809523e-05, -2.671447492476904e-05, -2.413765374297481e-05, -2.099828027406174e-05, -1.822107930293116e-05, -2.377642818335273e-04, -4.880729930022957e-04, -4.999999999999536e-01, -4.999999991857842e-01, -4.989689501936660e-01, -4.670494283353847e-01, -4.276121158500634e-01, -3.386830494207921e-01, -1.799183903711752e-01, -5.151181432238242e-02, -6.773269495364187e-03, -3.319962340880851e-04, -4.295614381061577e-06, -8.357151079036501e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

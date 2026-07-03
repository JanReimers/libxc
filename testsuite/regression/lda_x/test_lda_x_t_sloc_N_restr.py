
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_t_sloc_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_t_sloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.427805347957756e+00, -5.342093229539470e+00, -5.221313415514878e+00, -5.052647742505885e+00, -4.820141418267514e+00, -4.505514116753763e+00, -4.090856954319175e+00, -3.564537453704733e+00, -2.931907304565541e+00, -2.234335506294611e+00, -1.593536490393578e+00, -1.243735631061011e+00, -1.118084345690314e+00, -9.430171548038538e-01, -6.975969978669134e-01, -4.425760520586522e-01, -2.326925485514431e-01, -9.567933701263803e-02, -2.801117388520600e-02, -5.027636092166514e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_t_sloc_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_t_sloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.839034738426773e+00, -6.731037469219732e+00, -6.578854903548746e+00, -6.366336155557415e+00, -6.073378187017067e+00, -5.676947787109741e+00, -5.154479762442161e+00, -4.491317191667963e+00, -3.694203203752581e+00, -2.815262737931210e+00, -2.007855977895908e+00, -1.567106895136875e+00, -1.408786275569795e+00, -1.188201615052856e+00, -8.789722173123109e-01, -5.576458255939017e-01, -2.931926111748184e-01, -1.205559646359239e-01, -3.529407909535955e-02, -6.334821476129807e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

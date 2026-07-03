
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_b88_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.077792530823552e-02, -5.049233304239431e-02, -5.007157617442443e-02, -4.944560331562348e-02, -4.850206102376094e-02, -4.705628550091918e-02, -4.480229826591667e-02, -4.126427178941788e-02, -3.596808513417583e-02, -3.013176205350939e-02, -3.550305747706662e-02, -7.131981811930382e-02, -4.511016711549096e-02, -3.211755902795128e-02, -2.126204835958428e-02, -1.088924974889464e-02, -4.409882607041764e-03, -1.747505326689477e-03, -6.936383823318651e-04, -1.909329806353102e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_b88_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.115929902290288e-02, -7.143158879581583e-02, -7.182638151414544e-02, -7.239892687452992e-02, -7.322598086000433e-02, -7.440099161844207e-02, -7.598150584922281e-02, -7.774898086166818e-02, -7.848107239955321e-02, -7.605472480635657e-02, -8.066621741830587e-02, -5.833864268332476e-02, -4.432301683390118e-02, -5.072792713257906e-02, -4.802610954920001e-02, -3.378787040793453e-02, -2.056606307265166e-02, -1.851929846783433e-02, -1.836914983838377e-02, -1.095893684044068e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_b88_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.024970240153711e-07, 3.317660970128127e-07, 3.786539441473742e-07, 4.573096551809582e-07, 5.981219199658906e-07, 8.741466524314112e-07, 1.486781213104965e-06, 3.090537122882273e-06, 8.286261400666734e-06, 3.127855750445462e-05, 2.497970542178466e-04, 4.333589412338573e-03, 6.473860158294204e-03, 1.223361779357261e-02, 4.254039286617409e-02, 2.346480998663363e-01, 2.636064588707142e+00, 1.013261471034424e+02, 1.296894435082198e+04, 6.091409720042360e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_b88_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.265063771324207e-04, -2.340524608405309e-04, -2.452324899898433e-04, -2.619877975302464e-04, -2.874742610752349e-04, -3.269328098579599e-04, -3.890839840682507e-04, -4.876627007533190e-04, -6.409517540769492e-04, -8.835114758276248e-04, -1.619543182732682e-03, -6.516153074083705e-03, -9.526381381342080e-03, -1.101236934659900e-02, -1.355098980497093e-02, -1.570340882129467e-02, -1.829424489057548e-02, -2.499081395308029e-02, -2.900229559909918e-02, -1.858740082198483e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

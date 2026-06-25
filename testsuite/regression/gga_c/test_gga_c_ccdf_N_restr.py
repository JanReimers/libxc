
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_ccdf_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_ccdf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.312176243705220e-02, -4.252728798822596e-02, -4.151104743945394e-02, -3.967956576716094e-02, -3.627772555843937e-02, -3.051943494700892e-02, -2.421806331639038e-02, -2.149966920411514e-02, -2.115600634373332e-02, -2.107250564608509e-02, -2.092978389239214e-02, -2.754956767706617e-02, -4.446521741860517e-02, -2.233389211567845e-02, -2.019730619150206e-02, -1.937460234235292e-02, -1.733061778913736e-02, -1.238538611725924e-02, -4.750341055519807e-03, -6.548960022085738e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_ccdf_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_ccdf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.077652227746573e-02, -8.619917286095224e-02, -9.486737036085352e-02, -1.082952386040200e-01, -1.246173600988949e-01, -1.227677503475298e-01, -7.088186752826116e-02, -2.786312275510116e-02, -2.135761892224203e-02, -2.116105551546657e-02, -2.106415615360661e-02, -1.077605350516051e-01, -5.442593774254584e-02, -5.294223131583376e-02, -2.056561178676409e-02, -1.996961748944867e-02, -1.841615871170912e-02, -1.411784629959555e-02, -5.981321747494492e-03, -8.664956271870806e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_ccdf_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_ccdf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.034015762002107e-07, 4.984781752499430e-07, 6.670932289496412e-07, 9.777671811787930e-07, 1.518750632646399e-06, 2.075343060931746e-06, 1.541858112919389e-06, 3.619534712314806e-07, 1.751291811390984e-08, 9.677314416949914e-11, 1.470545235537627e-11, 6.417020093358370e-03, 3.535315804745864e-03, 1.126928134782008e-02, 7.054425957235527e-06, 8.355022605458424e-13, 7.507091496093423e-33, 3.384398617068992e-109, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

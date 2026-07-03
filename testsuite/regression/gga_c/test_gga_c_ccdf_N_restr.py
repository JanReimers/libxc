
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.312176243705221e-02, -4.252728798822596e-02, -4.151104743945395e-02, -3.967956576716095e-02, -3.627772555843939e-02, -3.051943494700895e-02, -2.421806331639039e-02, -2.149966920411513e-02, -2.115600634373332e-02, -2.107250564608510e-02, -2.092978389239214e-02, -2.754956767706618e-02, -4.446521741860516e-02, -2.233389211567845e-02, -2.019730619150206e-02, -1.937460234235292e-02, -1.733061778913736e-02, -1.238538611725924e-02, -4.750341055519807e-03, -6.548960022085738e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.077652227746554e-02, -8.619917286095213e-02, -9.486737036085331e-02, -1.082952386040198e-01, -1.246173600988947e-01, -1.227677503475299e-01, -7.088186752826113e-02, -2.786312275510117e-02, -2.135761892224203e-02, -2.116105551546658e-02, -2.106415615360661e-02, -1.077605350516050e-01, -5.442593774254565e-02, -5.294223131583377e-02, -2.056561178676410e-02, -1.996961748944866e-02, -1.841615871170912e-02, -1.411784629959555e-02, -5.981321747494493e-03, -8.664956271870806e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.034015762002095e-07, 4.984781752499433e-07, 6.670932289496392e-07, 9.777671811787907e-07, 1.518750632646395e-06, 2.075343060931750e-06, 1.541858112919388e-06, 3.619534712314814e-07, 1.751291811390996e-08, 9.677314416949954e-11, 1.470545235537643e-11, 6.417020093358366e-03, 3.535315804745835e-03, 1.126928134782008e-02, 7.054425957235538e-06, 8.355022605458598e-13, 7.507091496093421e-33, 3.384398617068991e-109, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

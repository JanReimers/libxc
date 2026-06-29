
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_r2scanl_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scanl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.650590933772961e-02, -2.645852264957942e-02, -2.638826513599935e-02, -2.628271294704135e-02, -2.612112131063542e-02, -2.586710763481014e-02, -2.547522241524567e-02, -2.534633586806883e-02, -2.461602869329753e-02, -2.445244911198804e-02, -3.130973093232872e-02, -5.335124041501974e-02, -3.000047340087753e-02, -2.592822178142856e-02, -2.286899921986320e-02, -1.835178638987489e-02, -1.024088844335266e-02, -3.522302166908502e-03, -5.788825791291900e-04, -2.119507601688438e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_r2scanl_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scanl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.895413328703132e-02, -2.898406867373027e-02, -2.902840247071144e-02, -2.909477551723172e-02, -2.919545262469928e-02, -2.935010716007084e-02, -3.221117332941887e-02, -4.889545350060809e-02, -5.673898376815997e-02, -7.705091184662136e-02, -6.202671158824773e-02, -8.482020991433427e-02, -7.275647643360234e-02, -6.509226859377280e-02, -6.711450255237721e-02, -5.901680976833096e-02, -2.052976575019648e-02, -6.607650769481219e-03, -1.107318222796601e-03, -3.407948941718669e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scanl_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scanl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.371955355447531e-08, 2.611696784400129e-08, 2.998213781022548e-08, 3.652836645840425e-08, 4.841930190184462e-08, 7.226012328933693e-08, 1.816917728250271e-07, 1.217957970907440e-06, 4.735591905263951e-06, 3.401021332086304e-05, 8.959798931782410e-05, 3.116027492878794e-03, 7.663724815914541e-03, 1.350846607764935e-02, 6.305438980358345e-02, 4.362221762129014e-01, 8.777186541953462e-01, 5.603415748049626e+00, 9.953878018186749e+01, -8.768765532178804e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scanl_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scanl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, -4.825408234442641e-06, -4.704567053817043e-05, -9.238276975337097e-05, -2.519013921885938e-04, -2.854555067800505e-05, -3.376416338173133e-04, -3.496027075886969e-03, -3.425196239006115e-03, -5.264618312843608e-03, -6.400007720965907e-03, -5.416654480821169e-04, -3.432866507162269e-06, 2.660927721964722e-06, 6.855129384358338e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

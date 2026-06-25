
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.650590933772960e-02, -2.645852264957942e-02, -2.638826513599936e-02, -2.628271294704136e-02, -2.612112131063542e-02, -2.586710763481015e-02, -2.547522241524569e-02, -2.534633586806884e-02, -2.461602869329753e-02, -2.445244911198804e-02, -3.130973093232869e-02, -5.335124041501929e-02, -3.000047340087752e-02, -2.592822178142856e-02, -2.286899921986320e-02, -1.835178638987488e-02, -1.024088844335265e-02, -3.522302166908502e-03, -5.788825791291903e-04, -2.119507601689137e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.895413328703130e-02, -2.898406867373028e-02, -2.902840247071145e-02, -2.909477551723173e-02, -2.919545262469928e-02, -2.935010716007086e-02, -3.221117332941888e-02, -4.889545350060806e-02, -5.673898376816005e-02, -7.705091184662136e-02, -6.202671158824753e-02, -8.482020991432787e-02, -7.275647643360232e-02, -6.509226859377280e-02, -6.711450255237719e-02, -5.901680976833092e-02, -2.052976575019648e-02, -6.607650769481217e-03, -1.107318222796601e-03, -3.407948941719190e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.371955355447523e-08, 2.611696784400121e-08, 2.998213781022527e-08, 3.652836645840425e-08, 4.841930190184478e-08, 7.226012328933715e-08, 1.816917728250260e-07, 1.217957970907439e-06, 4.735591905263964e-06, 3.401021332086302e-05, 8.959798931782637e-05, 3.116027492878824e-03, 7.663724815914541e-03, 1.350846607764935e-02, 6.305438980358344e-02, 4.362221762129010e-01, 8.777186541953468e-01, 5.603415748049626e+00, 9.953878018186762e+01, -8.768765532164834e+03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, -4.825408234442595e-06, -4.704567053817035e-05, -9.238276975337128e-05, -2.519013921885937e-04, -2.854555067800961e-05, -3.376416338173804e-04, -3.496027075886970e-03, -3.425196239006114e-03, -5.264618312843606e-03, -6.400007720965916e-03, -5.416654480821175e-04, -3.432866507162302e-06, 2.660927721964687e-06, 6.855129384348843e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

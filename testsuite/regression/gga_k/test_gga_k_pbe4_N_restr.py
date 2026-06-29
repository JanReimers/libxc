
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_pbe4_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_pbe4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.022834703688713e+01, 7.835689971662362e+01, 7.586476811983738e+01, 7.264496746227138e+01, 6.863377332019934e+01, 6.378676766226600e+01, 5.783217261483277e+01, 4.954191325113921e+01, 3.625779996408959e+01, 1.850070255211422e+01, 7.171516946081960e+00, 2.462087537796871e+00, 1.258064075417278e+00, 1.412471452625097e+00, 9.542311208899413e-01, 1.804797659033395e-01, -6.718695721174505e-03, -2.317699512837743e-03, -1.087065705801419e-04, -1.334493791969097e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_pbe4_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_pbe4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.159448750399621e+01, 3.549817690846741e+01, 2.760126191388591e+01, 1.799251337032456e+01, 7.613794276227935e+00, -8.135956991344599e-01, -1.761734123070369e+00, 1.161518722371768e+01, 3.545538779056409e+01, 3.989482402569899e+01, 1.965714680847258e+01, -9.407863300836583e-02, 1.390574248951816e+00, 6.811094238690751e-03, 1.470558808299915e+00, 7.472962730606401e-01, 3.187779305698048e-02, -3.259724983780817e-03, -1.799601525795428e-04, -2.223965087120906e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_pbe4_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_pbe4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.884237321441073e-04, 1.086912285349080e-03, 1.237128058236375e-03, 1.470177353500004e-03, 1.836897994965108e-03, 2.411396930231037e-03, 3.246287316942497e-03, 4.067729862039487e-03, 3.151106386560314e-03, -3.645932341329791e-03, -2.052085838644908e-02, 3.368252796120316e-01, 2.623611615552545e-01, 8.720833689563416e-01, 1.129077309934702e-01, -2.390890826440832e+00, -2.920064541099420e+00, -1.359031301789336e+00, -3.314758256181081e-01, -4.043330067751891e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

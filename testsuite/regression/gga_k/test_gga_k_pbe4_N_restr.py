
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.022834703688713e+01, 7.835689971662362e+01, 7.586476811983738e+01, 7.264496746227144e+01, 6.863377332019928e+01, 6.378676766226597e+01, 5.783217261483274e+01, 4.954191325113919e+01, 3.625779996408955e+01, 1.850070255211420e+01, 7.171516946081955e+00, 2.462087537796873e+00, 1.258064075417277e+00, 1.412471452625097e+00, 9.542311208899411e-01, 1.804797659033399e-01, -6.718695721174406e-03, -2.317699512837743e-03, -1.087065705801406e-04, -1.334493791969076e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.159448750399627e+01, 3.549817690846760e+01, 2.760126191388591e+01, 1.799251337032450e+01, 7.613794276227949e+00, -8.135956991344457e-01, -1.761734123070312e+00, 1.161518722371729e+01, 3.545538779056438e+01, 3.989482402569911e+01, 1.965714680847265e+01, -9.407863300836317e-02, 1.390574248951815e+00, 6.811094238682092e-03, 1.470558808299912e+00, 7.472962730606432e-01, 3.187779305697850e-02, -3.259724983780934e-03, -1.799601525795489e-04, -2.223965087120883e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.884237321441068e-04, 1.086912285349080e-03, 1.237128058236374e-03, 1.470177353500007e-03, 1.836897994965105e-03, 2.411396930231041e-03, 3.246287316942496e-03, 4.067729862039496e-03, 3.151106386560293e-03, -3.645932341329723e-03, -2.052085838644913e-02, 3.368252796120313e-01, 2.623611615552548e-01, 8.720833689563424e-01, 1.129077309934651e-01, -2.390890826440848e+00, -2.920064541099288e+00, -1.359031301789430e+00, -3.314758256149633e-01, -4.043330064952199e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

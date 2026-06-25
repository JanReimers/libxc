
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_kt3_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_kt3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.786016247047963e+00, -4.697973932317659e+00, -4.574863835968793e+00, -4.404882048406522e+00, -4.174476685440065e+00, -3.870540348692990e+00, -3.485556782999531e+00, -3.027375172326394e+00, -2.532776004236103e+00, -2.053319450756893e+00, -1.424102617197221e+00, -7.583538371429089e-01, -6.451974299931422e-01, -5.308506231727803e-01, -3.731374995049760e-01, -2.315597495268782e-01, -1.217957440087095e-01, -5.088808671708953e-02, -1.092687001142075e-02, -1.210618420346011e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_kt3_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_kt3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.840468590467430e+00, -5.711366470796881e+00, -5.529902142494059e+00, -5.277328360865337e+00, -4.930567000205956e+00, -4.463371254506144e+00, -3.849567157578341e+00, -3.069541872143537e+00, -2.127904182887614e+00, -1.149253841049620e+00, -7.026222316561996e-01, -9.197100275980477e-01, -8.331545810952747e-01, -6.624039985497722e-01, -4.300399255237959e-01, -2.351637516070058e-01, -1.617693308512266e-01, -6.558748037493545e-02, -1.453997028218289e-02, -1.614061850564774e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_kt3_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_kt3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.629094788950628e-06, -6.130976852772022e-06, -6.932259838842407e-06, -8.271523156457238e-06, -1.066259295808730e-05, -1.535649302813764e-05, -2.591414416862026e-05, -5.470187368024567e-05, -1.564942092986509e-04, -6.414946082098214e-04, -3.314982469178211e-03, -7.788026118448016e-03, -9.480344686296872e-03, -1.933728373674723e-02, -6.930944413274813e-02, -3.917657179131329e-01, 7.132903011814626e-01, -9.140430015052683e-01, -6.634035065583256e+00, -7.328560470627400e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

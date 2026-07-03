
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.786016247047963e+00, -4.697973932317657e+00, -4.574863835968792e+00, -4.404882048406522e+00, -4.174476685440064e+00, -3.870540348692990e+00, -3.485556782999530e+00, -3.027375172326394e+00, -2.532776004236102e+00, -2.053319450756893e+00, -1.424102617197221e+00, -7.583538371429090e-01, -6.451974299931422e-01, -5.308506231727803e-01, -3.731374995049759e-01, -2.315597495268781e-01, -1.217957440087095e-01, -5.088808671708955e-02, -1.092687001142075e-02, -1.210618420346011e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.840468590467429e+00, -5.711366470796881e+00, -5.529902142494057e+00, -5.277328360865337e+00, -4.930567000205954e+00, -4.463371254506144e+00, -3.849567157578341e+00, -3.069541872143537e+00, -2.127904182887614e+00, -1.149253841049620e+00, -7.026222316562001e-01, -9.197100275980479e-01, -8.331545810952747e-01, -6.624039985497721e-01, -4.300399255237959e-01, -2.351637516070057e-01, -1.617693308512265e-01, -6.558748037493546e-02, -1.453997028218290e-02, -1.614061850564774e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.629094788950624e-06, -6.130976852772021e-06, -6.932259838842405e-06, -8.271523156457234e-06, -1.066259295808730e-05, -1.535649302813764e-05, -2.591414416862025e-05, -5.470187368024567e-05, -1.564942092986509e-04, -6.414946082098213e-04, -3.314982469178210e-03, -7.788026118448019e-03, -9.480344686296870e-03, -1.933728373674723e-02, -6.930944413274817e-02, -3.917657179131325e-01, 7.132903011814604e-01, -9.140430015052603e-01, -6.634035065578334e+00, -7.328560470599824e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

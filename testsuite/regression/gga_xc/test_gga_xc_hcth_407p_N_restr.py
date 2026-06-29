
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_hcth_407p_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_407p", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.523238894905779e+00, -4.431919134213339e+00, -4.304059700336708e+00, -4.127170845866967e+00, -3.886661868558673e+00, -3.567800702976747e+00, -3.160416745910610e+00, -2.668044120882549e+00, -2.123341655256267e+00, -1.600295067803343e+00, -1.105852361048430e+00, -7.173627854774534e-01, -6.296465848413278e-01, -5.138897841505793e-01, -3.788991390801423e-01, -2.654845693694887e-01, -1.120908212395614e-01, -1.881755888755519e-04, 5.432228023104183e-03, 8.477684898359789e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_hcth_407p_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_407p", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.091315516812449e+00, -5.964757071884457e+00, -5.786949600879648e+00, -5.539711772181175e+00, -5.200992354398998e+00, -4.746588327281184e+00, -4.154273314451480e+00, -3.409434053364606e+00, -2.509205448471485e+00, -1.522937735798991e+00, -9.054221657823829e-01, -9.238256124256294e-01, -8.483017918807549e-01, -6.412013552569623e-01, -3.969292305433820e-01, -2.222878685955215e-01, -2.272543446335366e-01, -2.047068219165287e-02, 6.421460429550430e-03, 1.114279117943636e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_hcth_407p_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_407p", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.535068678186921e-07, 8.534425204646990e-07, 8.417548735709886e-07, 7.955289543330913e-07, 6.485356862894610e-07, 1.923504791919079e-07, -1.329016352464153e-06, -7.318265702990583e-06, -3.792551494139869e-05, -2.374373412665179e-04, -1.469743511207833e-03, -1.807947216069862e-03, 6.510378684166991e-03, -1.297355947580255e-02, -9.290526171078087e-02, -6.782308658812654e-01, 4.705693136277459e+00, 3.346455064677736e+01, 6.091209111956633e+01, 7.832284667677675e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

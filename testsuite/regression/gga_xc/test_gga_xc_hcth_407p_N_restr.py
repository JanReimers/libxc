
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.523238894905778e+00, -4.431919134213339e+00, -4.304059700336708e+00, -4.127170845866966e+00, -3.886661868558674e+00, -3.567800702976748e+00, -3.160416745910609e+00, -2.668044120882548e+00, -2.123341655256267e+00, -1.600295067803343e+00, -1.105852361048430e+00, -7.173627854774535e-01, -6.296465848413278e-01, -5.138897841505792e-01, -3.788991390801422e-01, -2.654845693694887e-01, -1.120908212395615e-01, -1.881755888754610e-04, 5.432228023104148e-03, 8.477684898359756e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.091315516812447e+00, -5.964757071884456e+00, -5.786949600879647e+00, -5.539711772181175e+00, -5.200992354398997e+00, -4.746588327281184e+00, -4.154273314451480e+00, -3.409434053364603e+00, -2.509205448471487e+00, -1.522937735798991e+00, -9.054221657823800e-01, -9.238256124256297e-01, -8.483017918807549e-01, -6.412013552569618e-01, -3.969292305433814e-01, -2.222878685955229e-01, -2.272543446335356e-01, -2.047068219165313e-02, 6.421460429550059e-03, 1.114279117943582e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.535068678186926e-07, 8.534425204646958e-07, 8.417548735709948e-07, 7.955289543331057e-07, 6.485356862894459e-07, 1.923504791919082e-07, -1.329016352464066e-06, -7.318265702990631e-06, -3.792551494139839e-05, -2.374373412665181e-04, -1.469743511207837e-03, -1.807947216069837e-03, 6.510378684167007e-03, -1.297355947580248e-02, -9.290526171077997e-02, -6.782308658812600e-01, 4.705693136277413e+00, 3.346455064677905e+01, 6.091209111968667e+01, 7.832284668084755e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

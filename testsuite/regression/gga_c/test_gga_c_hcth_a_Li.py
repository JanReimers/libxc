
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_hcth_a_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_hcth_a", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.609140258547080e-02, -5.913738465214766e-02, -1.172917668722109e-02, -2.617257324312197e-03, -7.561194445493278e-03, 1.298172851149946e-02, 1.881711414417233e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_hcth_a_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_hcth_a", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.778034170917869e-02, -2.765833997055716e-02, -3.050796220898367e-02, -3.038315589327004e-02, -1.229081627556751e-01, -1.234815484723073e-01, 3.488741468839714e-03, 5.804866014200890e-01, -6.816044220251552e-03, 3.559784589414167e-01, 1.624634992956361e-02, 1.681757050703356e-02, 7.355984056370033e-05, 7.494380965549193e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_hcth_a_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_hcth_a", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.784448442182574e-05, 0.000000000000000e+00, -5.759652400861856e-05, -1.835632451785064e-04, 0.000000000000000e+00, -1.828428954724666e-04, 5.310962986464736e-02, 0.000000000000000e+00, 5.330149499969000e-02, -3.272190776344976e+00, 0.000000000000000e+00, 1.058998480647168e+02, -4.851175317215658e+00, 0.000000000000000e+00, 1.252526435286277e+04, 1.240088227759288e+00, 0.000000000000000e+00, 1.315357076447902e+00, 1.955533582075267e+00, 0.000000000000000e+00, 3.054729295834557e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

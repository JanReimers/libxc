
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.609140258547081e-02, -5.913738465214773e-02, -1.172917668722112e-02, -2.617257324312198e-03, -7.561194445493293e-03, 1.298172851149942e-02, 1.881711414417167e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.778034170917863e-02, -2.765833997055725e-02, -3.050796220898382e-02, -3.038315589327010e-02, -1.229081627556750e-01, -1.234815484723071e-01, 3.488741468839823e-03, 5.804866014200615e-01, -6.816044220251539e-03, 3.559784589100488e-01, 1.624634992956359e-02, 1.681757050703353e-02, 7.355984056369119e-05, 7.494380965549032e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.784448442182574e-05, 0.000000000000000e+00, -5.759652400861849e-05, -1.835632451785063e-04, 0.000000000000000e+00, -1.828428954724667e-04, 5.310962986464728e-02, 0.000000000000000e+00, 5.330149499968992e-02, -3.272190776344977e+00, 0.000000000000000e+00, 1.058998480647167e+02, -4.851175317215662e+00, 0.000000000000000e+00, 1.252526435114610e+04, 1.240088227759285e+00, 0.000000000000000e+00, 1.315357076447900e+00, 1.955533582075228e+00, 0.000000000000000e+00, 3.054729295834498e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

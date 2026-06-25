
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_pbe_2x_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.957694344057783e+00, -1.920696835050283e+00, -1.868868939646093e+00, -1.797106608020145e+00, -1.699394038237720e+00, -1.569514121721293e+00, -1.402740290116173e+00, -1.198904806648659e+00, -9.664521856746967e-01, -7.235294337238489e-01, -4.876678706678448e-01, -3.354035928550303e-01, -3.001161140437378e-01, -2.443925475341383e-01, -1.729856394462131e-01, -1.058028764229964e-01, -5.351019823045041e-02, -1.842989746105679e-02, -3.858558757910642e-03, -4.268711512599632e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_pbe_2x_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.499009566014812e+00, -2.447694277429536e+00, -2.375702349929349e+00, -2.275798871011134e+00, -2.139313579635042e+00, -1.956978186531593e+00, -1.721090991090455e+00, -1.429951626459099e+00, -1.096392668104717e+00, -7.637776398751209e-01, -5.070781000449455e-01, -4.403713650488194e-01, -3.973925780493945e-01, -3.232683114181539e-01, -2.191622267386111e-01, -1.191516132949405e-01, -6.205539553003186e-02, -2.401794515939515e-02, -5.138995040311594e-03, -5.691533256419996e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_pbe_2x_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.761531128419514e-07, -1.066066309851084e-06, -1.209194735992372e-06, -1.447185640532615e-06, -1.868125704442127e-06, -2.680167694094800e-06, -4.446834296657438e-06, -8.965599500876840e-06, -2.313944889449512e-05, -7.875269360010237e-05, -3.709163831754548e-04, 4.033772300456409e-04, 3.727060716928802e-03, 2.696591070458254e-03, -5.501869702318654e-03, -1.086484436608938e-01, -6.225734041892628e-01, -1.249142537794667e+00, -1.565381979522451e+00, -1.735746443224064e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

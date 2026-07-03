
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_19_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_19", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.209111300232581e+00, -5.110029767153123e+00, -4.970988970756298e+00, -4.777893242753015e+00, -4.513537273690018e+00, -4.158373040018846e+00, -3.691733298884140e+00, -3.090755465249681e+00, -2.326670450890194e+00, -1.443319550988640e+00, -7.759840600112100e-01, -5.399292992296553e-01, -5.807096641831663e-01, -5.063118189297556e-01, -3.271307969136584e-01, -1.539304068522888e-01, -6.015030868236144e-02, -1.868257119626450e-02, -3.855778178533346e-03, -4.264811450210943e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_19_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_19", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.200124880876220e+00, -6.064043746411643e+00, -5.873944607859102e+00, -5.611990460145243e+00, -5.258453809409851e+00, -4.796730854781043e+00, -4.225805406843456e+00, -3.582370697529424e+00, -2.918975686727880e+00, -2.055858918555673e+00, -1.116505330438102e+00, -8.058500104745216e-01, -8.775141900803464e-01, -6.904690681478174e-01, -4.654055001601922e-01, -2.175725090888490e-01, -7.997926423974130e-02, -2.442895060992209e-02, -5.020344400937688e-03, -5.542599227104680e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_19_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_19", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.353007569592807e-05, -1.463826657075879e-05, -1.638519359666722e-05, -1.924827453650825e-05, -2.420256056093667e-05, -3.343261250252183e-05, -5.232699670430432e-05, -9.498112175177356e-05, -1.929826413282536e-04, -3.634240130116703e-04, -6.138769964182868e-04, -3.590608859738106e-03, -2.724080560932450e-02, -6.874243250568718e-02, -1.744872044890472e-01, -3.473149737657000e-01, -6.822912227106648e-01, -3.674839144251431e+00, -8.857925062693603e+01, -8.109816706413356e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_19_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_19", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.258575535288659e-02, 1.299198292691141e-02, 1.360196224364418e-02, 1.453439798726248e-02, 1.599429391190966e-02, 1.834707260130382e-02, 2.222455371326694e-02, 2.834084163540917e-02, 3.446547294482338e-02, 2.709061804220725e-02, 9.819321902015425e-03, 1.138578237487586e-02, 7.031508974937696e-02, 1.171376935401399e-01, 1.330347795834172e-01, 5.268272940444666e-02, 7.587283289528749e-03, 1.002385037543212e-03, 1.967428761454828e-04, 2.461523340757118e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

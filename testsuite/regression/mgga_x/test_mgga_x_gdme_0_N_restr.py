
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_gdme_0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.650444769496409e+01, 9.418448075542864e+00, 4.592290277846276e+00, 1.373705165569563e+00, -6.818716753952224e-01, -1.877142606248724e+00, -2.424714384573469e+00, -2.494226699146816e+00, -2.263689512153555e+00, -1.971158951045383e+00, -1.711698917707287e+00, -6.662403654387635e-01, -3.363368455516025e-01, -4.216771448211585e-01, -3.965601171044829e-01, -3.985787331126558e-01, -7.274007469704918e-01, -2.448556559663568e+00, -1.305686602723788e+01, -1.265183802904807e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_gdme_0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.783628997338318e+01, -1.522512695559549e+01, -1.326721626939051e+01, -1.171052698204221e+01, -1.036583352922273e+01, -9.089227098653733e+00, -7.775642951806686e+00, -6.363126939020532e+00, -4.845809801834993e+00, -3.295999040638524e+00, -1.992411649103843e+00, -1.643236861662005e+00, -1.515133945794933e+00, -1.167535707466297e+00, -7.566039364436297e-01, -3.630982388677642e-01, 2.495199432986439e-02, 7.465769029744500e-01, 4.337877297815631e+00, 4.217119998562650e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gdme_0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gdme_0_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.873417499444636e-03, -9.056355914615569e-03, -9.325807155702396e-03, -9.726787605484221e-03, -1.033235285491904e-02, -1.126634660176830e-02, -1.275086349518256e-02, -1.521319767713606e-02, -1.954367975960730e-02, -2.768794724596413e-02, -4.270496969985251e-02, -5.867737059147619e-02, -6.726203696185760e-02, -8.367275797846428e-02, -1.231469940387392e-01, -2.206879138763347e-01, -5.031925867072161e-01, -1.572390039671209e+00, -7.594825174872530e+00, -6.868886464754063e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gdme_0_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.549366999777855e-02, 3.622542365846228e-02, 3.730322862280958e-02, 3.890715042193688e-02, 4.132941141967618e-02, 4.506538640707319e-02, 5.100345398073022e-02, 6.085279070854425e-02, 7.817471903842918e-02, 1.107517889838565e-01, 1.708198787994100e-01, 2.347094823659048e-01, 2.690481478474304e-01, 3.346910319138571e-01, 4.925879761549566e-01, 8.827516555053390e-01, 2.012770346828864e+00, 6.289560158684838e+00, 3.037930069949012e+01, 2.747554585901625e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

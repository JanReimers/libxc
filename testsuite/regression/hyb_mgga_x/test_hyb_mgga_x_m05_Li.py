
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m05_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m05", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.257992147161576e+00, -8.647937084319275e-01, -3.650995121716845e-01, -1.216852276178401e-01, -6.344974482710392e-02, -1.330621383765417e-03, -2.254192972349203e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m05_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m05", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.259247011466273e+00, -2.263013386574765e+00, -7.002133857057076e-01, -7.009147762443806e-01, -1.260103011916367e-01, -1.305211433051883e-01, -1.356443076991220e-01, -2.196876942593379e-03, -5.935171929741587e-02, -4.877316645250651e-05, -1.628378414382090e-03, -2.335561104925182e-03, -3.254178604868406e-05, -2.314013752054800e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m05_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m05", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.788101701387039e-04, 0.000000000000000e+00, -1.783304760790684e-04, -6.809740555671003e-04, 0.000000000000000e+00, -6.784094686110866e-04, -6.581975320327714e-02, 0.000000000000000e+00, -6.507259713020565e-02, -3.003862173113697e+00, 0.000000000000000e+00, -1.944863430452086e-02, -5.335606669844423e+01, 0.000000000000000e+00, -1.043702384404788e-01, -1.664586164187168e-02, 0.000000000000000e+00, -1.863902279483894e-02, -7.594037596549473e-02, 0.000000000000000e+00, -1.087131270889388e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m05_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m05", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.777664856614852e-02, 9.798018823335777e-02, -4.728645507508603e-02, -4.727247672835004e-02, -4.128306475247961e-02, -4.093886558919316e-02, -5.827191287334101e-01, 7.222183737161490e-05, -7.240764058580139e-03, 1.483347156933786e-08, 3.598912580798638e-08, 7.793732444752924e-05, 2.017663522143489e-19, 1.654917571799548e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

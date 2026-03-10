
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_pi_m06_2x_dl_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x_dl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.419431818105484e-11, -1.672523030829680e-11, -1.103548176305853e-11, -3.118246406476852e-11, 2.402100354958751e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_pi_m06_2x_dl_H_2_vrho():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x_dl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.143121483069729e-02, -3.979873301420002e-01, -2.864544247982314e-02, -3.315651038381877e-01, -1.847233893384781e-02, -2.030145754457638e-01, 1.669357844257473e-03, -2.551082679129403e-02, -2.465919786232694e-03, 2.048701753068782e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_pi_m06_2x_dl_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x_dl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.766051053146338e-01, 0.000000000000000e+00, 2.587006918739361e+17, 3.548138486679100e-02, 0.000000000000000e+00, 1.927214419991850e+17, 1.075796301549846e-01, 0.000000000000000e+00, 9.355839955255458e+16, -5.010742629657029e-01, 0.000000000000000e+00, 7.874625108833989e+15, 5.254569542452053e+03, 0.000000000000000e+00, -4.722317536648959e+09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_pi_m06_2x_dl_H_2_vtau():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x_dl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.090689677121845e+00, 1.680088392444461e+06, -6.100276595553100e-02, 1.245043078964998e+06, -3.700965218691080e-02, 5.599166003277756e+05, 3.283226822306052e-03, -1.403084256745399e+04, -3.599892242000478e-03, 1.385964672981997e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

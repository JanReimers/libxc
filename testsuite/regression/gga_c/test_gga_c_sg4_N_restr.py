
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_sg4_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_sg4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.947516528407166e-02, -5.840629748022085e-02, -5.687339736576551e-02, -5.467789898220430e-02, -5.153994424395810e-02, -4.707206528599940e-02, -4.076471622598346e-02, -3.206557213710519e-02, -2.091951864531291e-02, -9.765761232321021e-03, -5.345419445458979e-03, -3.595252527251186e-02, -4.871318606294425e-02, -2.834155503362508e-02, -9.330297497321047e-03, -1.208418108452403e-03, -4.058429472243719e-05, -2.016495650788291e-07, -5.991580408898356e-11, -2.714842239903703e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_sg4_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_sg4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.294425461060997e-01, -1.284232498378190e-01, -1.269415386531312e-01, -1.247753698444261e-01, -1.215788239136753e-01, -1.167862836750931e-01, -1.094015963350432e-01, -9.750786573710145e-02, -7.748019098891097e-02, -4.732954364051943e-02, -3.064784086622966e-02, -9.257950562331030e-02, -8.760911548757574e-02, -8.262352484947960e-02, -4.546533532524626e-02, -8.070597385875187e-03, -3.106958532644501e-04, -1.644474416995744e-06, -5.115997841970836e-10, -2.394489504067272e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_sg4_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_sg4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.393487143788808e-07, 7.883981873408589e-07, 8.644140595210383e-07, 9.860057271345619e-07, 1.189282770867668e-06, 1.550306538467428e-06, 2.244355885748778e-06, 3.708181173691750e-06, 7.030368175184372e-06, 1.473947646552149e-05, 6.496197534923557e-05, 4.313010820273112e-03, 1.278489136559287e-02, 1.932199551279360e-02, 3.396780695810971e-02, 3.774874118954928e-02, 1.878101675564809e-02, 3.312424805142078e-03, 1.243155982750823e-04, 4.507509746502470e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

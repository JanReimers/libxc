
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.947516528407165e-02, -5.840629748022085e-02, -5.687339736576551e-02, -5.467789898220426e-02, -5.153994424395809e-02, -4.707206528599940e-02, -4.076471622598346e-02, -3.206557213710517e-02, -2.091951864531290e-02, -9.765761232321035e-03, -5.345419445458965e-03, -3.595252527251185e-02, -4.871318606294425e-02, -2.834155503362508e-02, -9.330297497321047e-03, -1.208418108452410e-03, -4.058429472243372e-05, -2.016495650753597e-07, -5.991580408898356e-11, -2.714300138817460e-16]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.294425461060997e-01, -1.284232498378190e-01, -1.269415386531312e-01, -1.247753698444260e-01, -1.215788239136753e-01, -1.167862836750931e-01, -1.094015963350432e-01, -9.750786573710142e-02, -7.748019098891094e-02, -4.732954364051940e-02, -3.064784086622963e-02, -9.257950562331030e-02, -8.760911548757576e-02, -8.262352484947962e-02, -4.546533532524628e-02, -8.070597385875221e-03, -3.106958532645094e-04, -1.644474416972607e-06, -5.115997941980873e-10, -2.395176896311167e-15]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([7.393487143788808e-07, 7.883981873408590e-07, 8.644140595210382e-07, 9.860057271345621e-07, 1.189282770867668e-06, 1.550306538467428e-06, 2.244355885748777e-06, 3.708181173691750e-06, 7.030368175184374e-06, 1.473947646552149e-05, 6.496197534923548e-05, 4.313010820273111e-03, 1.278489136559287e-02, 1.932199551279361e-02, 3.396780695810973e-02, 3.774874118954914e-02, 1.878101675564828e-02, 3.312424805149743e-03, 1.243156000994396e-04, 4.507273169073903e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_b86_r_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b86_r", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.243666372160320e+00, -4.161005519422091e+00, -4.045243799923947e+00, -3.885025360571439e+00, -3.667008239827781e+00, -3.377497559782229e+00, -3.006308761730858e+00, -2.553802512261046e+00, -2.040548459521126e+00, -1.511981725076635e+00, -1.010409836371934e+00, -6.498665353193819e-01, -5.569341745815323e-01, -4.594539497514497e-01, -3.308318281217533e-01, -2.123523768065215e-01, -1.220195180200989e-01, -5.378528676846717e-02, -1.685596736722539e-02, -3.711296536076405e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_b86_r_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b86_r", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.447766762718349e+00, -5.333999847635907e+00, -5.174483080644341e+00, -4.953302818566845e+00, -4.651488941845956e+00, -4.248951656841652e+00, -3.729303304577653e+00, -3.089221526796017e+00, -2.354681656301133e+00, -1.610081784383023e+00, -1.029128399030896e+00, -8.142457779799189e-01, -7.222683987520025e-01, -5.668485469610690e-01, -3.680424383418985e-01, -1.964927977255125e-01, -1.078388039094104e-01, -5.288350684988424e-02, -1.602816537300308e-02, -3.255684872673151e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_b86_r_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b86_r", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.258142453184951e-06, -2.446010232200207e-06, -2.743301163079506e-06, -3.233671996296042e-06, -4.091900529318193e-06, -5.726096270737564e-06, -9.231564890977170e-06, -1.810714313120009e-05, -4.618597051430831e-05, -1.633343577951898e-04, -8.472024097704141e-04, -4.192137911449627e-03, -7.545585546926566e-03, -1.699976061737599e-02, -6.884786589898205e-02, -4.639578652192344e-01, -3.718504631976121e+00, -4.243164218421423e+01, -1.755159139034595e+03, -3.578981382208792e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

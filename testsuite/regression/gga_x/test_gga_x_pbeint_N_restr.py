
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pbeint_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbeint", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.245346950550064e+00, -4.162779129071454e+00, -4.047159423029250e+00, -3.887163404645698e+00, -3.669507513728540e+00, -3.380613845078454e+00, -3.010552148565103e+00, -2.560273490525995e+00, -2.051636936471254e+00, -1.530808171808220e+00, -1.027785306231675e+00, -6.505510085108925e-01, -5.570528178551500e-01, -4.602020853433470e-01, -3.335905319844402e-01, -2.182295424007197e-01, -1.196414125672060e-01, -4.186878415937265e-02, -8.769438510566798e-03, -9.701617070370184e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pbeint_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbeint", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.441432366619848e+00, -5.327330874300045e+00, -5.167306213919294e+00, -4.945337280125784e+00, -4.642259793512110e+00, -4.237612095721675e+00, -3.714259266898687e+00, -3.067411210508022e+00, -2.321243292051256e+00, -1.566737841510168e+00, -9.975074218685306e-01, -8.117733674363145e-01, -7.218136671274168e-01, -5.642239433934555e-01, -3.605649536277484e-01, -1.946980730726150e-01, -1.303080387810893e-01, -5.447479165049325e-02, -1.167944738910151e-02, -1.293530283085683e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pbeint_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbeint", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.350152351453572e-06, -2.549262371904443e-06, -2.865099312533516e-06, -3.387935199306612e-06, -4.308000179159440e-06, -6.074882213841311e-06, -9.916283898101520e-06, -1.985212670143943e-05, -5.227046268222885e-05, -1.908774273641707e-04, -9.931281719294997e-04, -4.463764313147441e-03, -7.773293391536197e-03, -1.834546753217552e-02, -7.935949963823059e-02, -5.155294468490706e-01, -1.980385037184552e+00, -3.042637000328815e+00, -3.576853876064216e+00, -3.945297748538981e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

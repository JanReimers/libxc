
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.245346950550064e+00, -4.162779129071454e+00, -4.047159423029251e+00, -3.887163404645698e+00, -3.669507513728540e+00, -3.380613845078454e+00, -3.010552148565104e+00, -2.560273490525996e+00, -2.051636936471254e+00, -1.530808171808221e+00, -1.027785306231675e+00, -6.505510085108924e-01, -5.570528178551500e-01, -4.602020853433470e-01, -3.335905319844403e-01, -2.182295424007197e-01, -1.196414125672060e-01, -4.186878415937265e-02, -8.769438510566802e-03, -9.701617070370184e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.441432366619848e+00, -5.327330874300046e+00, -5.167306213919295e+00, -4.945337280125784e+00, -4.642259793512111e+00, -4.237612095721675e+00, -3.714259266898687e+00, -3.067411210508023e+00, -2.321243292051256e+00, -1.566737841510168e+00, -9.975074218685310e-01, -8.117733674363142e-01, -7.218136671274168e-01, -5.642239433934556e-01, -3.605649536277484e-01, -1.946980730726150e-01, -1.303080387810893e-01, -5.447479165049324e-02, -1.167944738910152e-02, -1.293530283085683e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.350152351453572e-06, -2.549262371904443e-06, -2.865099312533517e-06, -3.387935199306611e-06, -4.308000179159441e-06, -6.074882213841316e-06, -9.916283898101523e-06, -1.985212670143945e-05, -5.227046268222886e-05, -1.908774273641707e-04, -9.931281719295000e-04, -4.463764313147438e-03, -7.773293391536201e-03, -1.834546753217553e-02, -7.935949963823059e-02, -5.155294468490708e-01, -1.980385037184551e+00, -3.042637000328780e+00, -3.576853876062880e+00, -3.945297748607686e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

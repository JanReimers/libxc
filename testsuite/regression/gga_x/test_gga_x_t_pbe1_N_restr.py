
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_t_pbe1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_t_pbe1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.593736473483876e+00, -4.517097747308719e+00, -4.410108881345263e+00, -4.262744525301097e+00, -4.063716582302026e+00, -3.802566056443316e+00, -3.474231813525289e+00, -3.086575481136112e+00, -2.665749203142800e+00, -2.222929480093041e+00, -1.577163887115828e+00, -7.372465230879367e-01, -5.906434252354777e-01, -5.362645376785008e-01, -4.569771623427819e-01, -3.750332126011072e-01, -2.496647296548038e-01, -9.533078992915775e-02, -2.024085194480067e-02, -2.240745633755739e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_t_pbe1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_t_pbe1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.013875567422771e+00, -4.893924633908857e+00, -4.725532715668565e+00, -4.491645111570979e+00, -4.171739405675526e+00, -3.743818545180866e+00, -3.190015985849407e+00, -2.509995489671804e+00, -1.754029682340464e+00, -1.092430395906474e+00, -6.975385518643623e-01, -7.113062088782648e-01, -6.796312017716422e-01, -4.794019279073776e-01, -2.598156164481484e-01, -1.632384865033514e-01, -2.192287715900636e-01, -1.205250871329381e-01, -2.692085003771197e-02, -2.987565535034159e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_t_pbe1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_t_pbe1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.192195827537371e-05, -1.290250668758783e-05, -1.445167144601745e-05, -1.700068889215412e-05, -2.144477906873577e-05, -2.985452509903843e-05, -4.770412999470734e-05, -9.203749709442603e-05, -2.271515035991388e-04, -7.530940966516826e-04, -3.743069037672302e-03, -2.180119456953054e-02, -4.008363110070816e-02, -8.753775179566706e-02, -3.293082036699418e-01, -1.803520511093493e+00, -7.704760659780733e+00, -1.483318219090111e+01, -1.822898611367035e+01, -2.015185815328800e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

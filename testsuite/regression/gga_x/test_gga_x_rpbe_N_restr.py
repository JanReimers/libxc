
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_rpbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_rpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.306453652553500e+00, -4.224906683576044e+00, -4.110771066147022e+00, -3.952942793355896e+00, -3.738473911230777e+00, -3.454303538722290e+00, -3.091287604394670e+00, -2.651425661416987e+00, -2.156951976366422e+00, -1.647523002707534e+00, -1.119514676594776e+00, -6.656784620279728e-01, -5.629574100994719e-01, -4.734306759612778e-01, -3.545898226878630e-01, -2.435892417874267e-01, -1.314221077632598e-01, -4.238120640772889e-02, -8.774367452886234e-03, -9.701687044429633e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_rpbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_rpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.367706297653793e+00, -5.252669211520757e+00, -5.091314815452697e+00, -4.867470815040472e+00, -4.561789722416926e+00, -4.153647212950306e+00, -3.625997484979228e+00, -2.975271681781839e+00, -2.230881741153691e+00, -1.497115244426832e+00, -9.569115711369947e-01, -7.947383428239110e-01, -7.144896426350008e-01, -5.499991016496824e-01, -3.450294296636506e-01, -1.947637804952149e-01, -1.642579263302344e-01, -5.650827521030498e-02, -1.169915660384831e-02, -1.293558272590618e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_rpbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_rpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.015436484596594e-06, -4.349398732862158e-06, -4.877834228880918e-06, -5.749352801797787e-06, -7.274286039885079e-06, -1.017663226389392e-05, -1.639601475109517e-05, -3.210185287098376e-05, -8.138911679443235e-05, -2.815164409929949e-04, -1.427008478207484e-03, -7.449207838297113e-03, -1.341908533782758e-02, -3.018335153302100e-02, -1.203804326541200e-01, -6.962383693088996e-01, -7.437533499100267e-01, -4.592458209021042e-13, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

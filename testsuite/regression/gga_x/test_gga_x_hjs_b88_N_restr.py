
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_hjs_b88_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.206207199268531e+00, -4.123766160459956e+00, -4.008309231094407e+00, -3.848504303495281e+00, -3.631026150645779e+00, -3.342161286920693e+00, -2.971590895835379e+00, -2.519226588521406e+00, -2.004584035377629e+00, -1.471623841276850e+00, -9.630639208334103e-01, -5.940857295473519e-01, -4.990803550209590e-01, -4.031567153490892e-01, -2.746720711376269e-01, -1.554109463592322e-01, -7.266196615391263e-02, -2.648181477100326e-02, -2.862005241643739e-02, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_hjs_b88_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.368928412494673e+00, -5.255507399684855e+00, -5.096533081483152e+00, -4.876227098296867e+00, -4.575866778590903e+00, -4.175819418125476e+00, -3.660495491626816e+00, -3.027565615303531e+00, -2.302303122721260e+00, -1.566233012044245e+00, -9.823379039292854e-01, -7.521874336923207e-01, -6.605902452969610e-01, -5.068776950220836e-01, -3.118951295126531e-01, -1.387758983173310e-01, -3.434637174200619e-02, 5.337676296556248e-03, 1.146934030215152e-01, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_hjs_b88_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.789663995348288e-06, -3.011589574738101e-06, -3.360959630165833e-06, -3.932865617040152e-06, -4.922631639998882e-06, -6.776409125552610e-06, -1.065904740483901e-05, -2.018213185826349e-05, -4.934833717711738e-05, -1.676271213391829e-04, -8.584974120329783e-04, -4.798817595057373e-03, -8.993797832694030e-03, -1.862053090425004e-02, -6.947090040332153e-02, -4.670022611469416e-01, -5.352940890162963e+00, -1.176165882260619e+02, -4.488871013693373e+04, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

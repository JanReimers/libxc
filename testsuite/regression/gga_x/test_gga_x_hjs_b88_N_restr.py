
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.206207199268530e+00, -4.123766160459955e+00, -4.008309231094405e+00, -3.848504303495279e+00, -3.631026150645777e+00, -3.342161286920693e+00, -2.971590895835378e+00, -2.519226588521405e+00, -2.004584035377628e+00, -1.471623841276848e+00, -9.630639208334091e-01, -5.940857295473518e-01, -4.990803550209591e-01, -4.031567153490892e-01, -2.746720711376267e-01, -1.554109463592313e-01, -7.266196615391267e-02, -2.648181477100329e-02, -2.862005241643770e-02, 0.000000000000000e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.368928412494673e+00, -5.255507399684854e+00, -5.096533081483149e+00, -4.876227098296865e+00, -4.575866778590900e+00, -4.175819418125476e+00, -3.660495491626816e+00, -3.027565615303533e+00, -2.302303122721267e+00, -1.566233012044252e+00, -9.823379039292851e-01, -7.521874336923206e-01, -6.605902452969611e-01, -5.068776950220838e-01, -3.118951295126536e-01, -1.387758983173324e-01, -3.434637174200629e-02, 5.337676296556345e-03, 1.146934030215148e-01, 0.000000000000000e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.789663995348285e-06, -3.011589574738098e-06, -3.360959630165832e-06, -3.932865617040150e-06, -4.922631639998876e-06, -6.776409125552595e-06, -1.065904740483901e-05, -2.018213185826336e-05, -4.934833717711669e-05, -1.676271213391810e-04, -8.584974120330148e-04, -4.798817595057370e-03, -8.993797832694023e-03, -1.862053090424998e-02, -6.947090040332093e-02, -4.670022611469496e-01, -5.352940890163008e+00, -1.176165882260622e+02, -4.488871013693305e+04, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.206207199268531e+00, -4.123766160459956e+00, -4.008309231094406e+00, -3.848504303495280e+00, -3.631026150645778e+00, -3.342161286920693e+00, -2.971590895835378e+00, -2.519226588521406e+00, -2.004584035377628e+00, -1.471623841276848e+00, -9.630639208334094e-01, -5.940857295473518e-01, -4.990803550209592e-01, -4.031567153490893e-01, -2.746720711376267e-01, -1.554109463592314e-01, -7.266196615391267e-02, -2.648181477100329e-02, -2.862005241643770e-02, 0.000000000000000e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.368928412494673e+00, -5.255507399684856e+00, -5.096533081483151e+00, -4.876227098296866e+00, -4.575866778590901e+00, -4.175819418125476e+00, -3.660495491626817e+00, -3.027565615303534e+00, -2.302303122721268e+00, -1.566233012044253e+00, -9.823379039292852e-01, -7.521874336923206e-01, -6.605902452969612e-01, -5.068776950220839e-01, -3.118951295126537e-01, -1.387758983173326e-01, -3.434637174200625e-02, 5.337676296556296e-03, 1.146934030215148e-01, 0.000000000000000e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.789663995348286e-06, -3.011589574738100e-06, -3.360959630165832e-06, -3.932865617040151e-06, -4.922631639998875e-06, -6.776409125552597e-06, -1.065904740483901e-05, -2.018213185826336e-05, -4.934833717711671e-05, -1.676271213391810e-04, -8.584974120330148e-04, -4.798817595057371e-03, -8.993797832694030e-03, -1.862053090424999e-02, -6.947090040332095e-02, -4.670022611469499e-01, -5.352940890163008e+00, -1.176165882260623e+02, -4.488871013693309e+04, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

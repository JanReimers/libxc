
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_whpbe0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_whpbe0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.111875772376490e+00, -1.090404578548218e+00, -1.060311923734074e+00, -1.018614500513625e+00, -9.617770339902952e-01, -8.861048946961648e-01, -7.886982165986135e-01, -6.692227137144968e-01, -5.324332981221266e-01, -3.895623347883239e-01, -2.538628334005155e-01, -1.818299708675031e-01, -1.665218491355123e-01, -1.278272197892897e-01, -7.978700624979010e-02, -3.650058772741126e-02, -8.745718742259852e-03, -2.452081493599919e-04, -1.410969767903745e-06, -1.895316994431267e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_whpbe0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_whpbe0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.448873545746501e+00, -1.419298236001454e+00, -1.377785961074907e+00, -1.320137015863748e+00, -1.241289354573054e+00, -1.135762613768760e+00, -9.988215301854647e-01, -8.288157054097876e-01, -6.315371844746196e-01, -4.319384498249700e-01, -2.804408938825518e-01, -2.621253152138572e-01, -2.353015194118851e-01, -1.922692717539249e-01, -1.251585705836449e-01, -5.298261164364974e-02, -1.339254302277450e-02, -5.539195847670950e-04, -2.846307402506552e-06, -3.791262567634888e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_whpbe0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_whpbe0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.436919009628481e-07, -2.739698780369062e-07, -3.230040530657773e-07, -4.064739825771597e-07, -5.588170169511889e-07, -8.649514190875299e-07, -1.566087068762441e-06, -3.476327374458766e-06, -9.956466307882150e-06, -3.685872929379281e-05, -1.689620021249708e-04, 1.837745635578894e-03, 6.624456597032042e-03, 8.700889217408431e-03, 1.535709810232333e-02, -6.805239033951846e-03, -1.577804400483463e-01, 8.260130667079674e-03, 6.020401501180431e-03, 1.504915463010989e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

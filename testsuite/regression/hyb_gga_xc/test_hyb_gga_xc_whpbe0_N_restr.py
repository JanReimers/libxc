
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.111875772376490e+00, -1.090404578548218e+00, -1.060311923734075e+00, -1.018614500513625e+00, -9.617770339902958e-01, -8.861048946961649e-01, -7.886982165986137e-01, -6.692227137144967e-01, -5.324332981221267e-01, -3.895623347883239e-01, -2.538628334005154e-01, -1.818299708675031e-01, -1.665218491355123e-01, -1.278272197892897e-01, -7.978700624979011e-02, -3.650058772741128e-02, -8.745718742259854e-03, -2.452081493599899e-04, -1.410969767903655e-06, -1.895316994282556e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.448873545746501e+00, -1.419298236001455e+00, -1.377785961074907e+00, -1.320137015863748e+00, -1.241289354573055e+00, -1.135762613768760e+00, -9.988215301854650e-01, -8.288157054097873e-01, -6.315371844746197e-01, -4.319384498249697e-01, -2.804408938825514e-01, -2.621253152138573e-01, -2.353015194118851e-01, -1.922692717539249e-01, -1.251585705836450e-01, -5.298261164364970e-02, -1.339254302277449e-02, -5.539195847670814e-04, -2.846307402515052e-06, -3.791262567824413e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.436919009628489e-07, -2.739698780369063e-07, -3.230040530657769e-07, -4.064739825771599e-07, -5.588170169511866e-07, -8.649514190875290e-07, -1.566087068762445e-06, -3.476327374458770e-06, -9.956466307882171e-06, -3.685872929379276e-05, -1.689620021249705e-04, 1.837745635578894e-03, 6.624456597032045e-03, 8.700889217408424e-03, 1.535709810232331e-02, -6.805239033951693e-03, -1.577804400483477e-01, 8.260130667080860e-03, 6.020401501180116e-03, 1.504918301940131e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

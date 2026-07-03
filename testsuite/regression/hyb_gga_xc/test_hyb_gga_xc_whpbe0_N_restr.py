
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.111875772376490e+00, -1.090404578548218e+00, -1.060311923734074e+00, -1.018614500513624e+00, -9.617770339902956e-01, -8.861048946961649e-01, -7.886982165986135e-01, -6.692227137144966e-01, -5.324332981221267e-01, -3.895623347883239e-01, -2.538628334005153e-01, -1.818299708675031e-01, -1.665218491355123e-01, -1.278272197892897e-01, -7.978700624979011e-02, -3.650058772741127e-02, -8.745718742259854e-03, -2.452081493599882e-04, -1.410969767903626e-06, -1.895316994282556e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.448873545746501e+00, -1.419298236001454e+00, -1.377785961074907e+00, -1.320137015863748e+00, -1.241289354573055e+00, -1.135762613768760e+00, -9.988215301854647e-01, -8.288157054097872e-01, -6.315371844746197e-01, -4.319384498249694e-01, -2.804408938825513e-01, -2.621253152138573e-01, -2.353015194118851e-01, -1.922692717539249e-01, -1.251585705836450e-01, -5.298261164364970e-02, -1.339254302277448e-02, -5.539195847670792e-04, -2.846307402511331e-06, -3.791262567443785e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.436919009628481e-07, -2.739698780369063e-07, -3.230040530657769e-07, -4.064739825771595e-07, -5.588170169511866e-07, -8.649514190875278e-07, -1.566087068762446e-06, -3.476327374458770e-06, -9.956466307882167e-06, -3.685872929379279e-05, -1.689620021249710e-04, 1.837745635578894e-03, 6.624456597032043e-03, 8.700889217408435e-03, 1.535709810232333e-02, -6.805239033951513e-03, -1.577804400483469e-01, 8.260130667080562e-03, 6.020401502153105e-03, 1.504918301940131e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

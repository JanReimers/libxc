
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_k_tf_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_k_tf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.122434915595865e+01, 8.757610812628059e+01, 8.258853147954190e+01, 7.591957002158918e+01, 6.728126478215967e+01, 5.658826640046534e+01, 4.417874884220093e+01, 3.103498846443316e+01, 1.880528543469980e+01, 9.369385053774055e+00, 3.938544611538910e+00, 2.086177785517952e+00, 1.587641982204467e+00, 1.025945844494967e+00, 4.736362941382513e-01, 1.474808073575547e-01, 2.836770073559879e-02, 2.905173251986282e-03, 1.245251411194331e-04, 1.522368990539935e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_k_tf_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_k_tf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.520405819265978e+02, 1.459601802104677e+02, 1.376475524659032e+02, 1.265326167026486e+02, 1.121354413035995e+02, 9.431377733410892e+01, 7.363124807033489e+01, 5.172498077405526e+01, 3.134214239116634e+01, 1.561564175629009e+01, 6.564241019231517e+00, 3.476962975863254e+00, 2.646069970340778e+00, 1.709909740824946e+00, 7.893938235637522e-01, 2.458013455959245e-01, 4.727950122599798e-02, 4.841955419977137e-03, 2.075419018657219e-04, 2.537281650899892e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

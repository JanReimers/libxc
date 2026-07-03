
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hse03_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse03", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.310082442373883e+00, -3.248066733957843e+00, -3.161259381793296e+00, -3.041198214894658e+00, -2.877961802182309e+00, -2.661850978617792e+00, -2.385329279301304e+00, -2.048858902459425e+00, -1.663821335917666e+00, -1.250792195076535e+00, -8.483897865988939e-01, -5.668232135031508e-01, -4.987149776912990e-01, -4.164869431557472e-01, -3.080318339401377e-01, -2.012337877232549e-01, -1.115408012699303e-01, -4.201833862929147e-02, -8.772729290900401e-03, -9.701665791459581e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hse03_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse03", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.172762248321119e+00, -4.084671098307478e+00, -3.961139112847328e+00, -3.790020535160297e+00, -3.558125731036700e+00, -3.241434996410614e+00, -2.839274319774870e+00, -2.354670513744631e+00, -1.836652553878127e+00, -1.329703544572508e+00, -8.742803245443497e-01, -7.054297850944775e-01, -6.427939003828640e-01, -5.128134253332083e-01, -3.618393877177015e-01, -2.062048019613594e-01, -1.263411179900110e-01, -5.530859716373581e-02, -1.169585085334301e-02, -1.293554022996310e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse03_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse03", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.270022348191673e-06, -2.483383407789698e-06, -2.822633115641672e-06, -3.382869050846162e-06, -4.341376737025505e-06, -6.352600504497045e-06, -1.050249233275849e-05, -2.041436161154156e-05, -4.594131743961522e-05, -1.303637248594316e-04, -6.505253001023691e-04, -2.426276379070624e-03, -5.635990942730196e-04, -9.189111663053159e-03, -3.333892945151602e-02, -2.863686428494425e-01, -1.224679140762401e+00, -9.325772603224803e-01, 6.036659648617305e-03, 1.504923909089709e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

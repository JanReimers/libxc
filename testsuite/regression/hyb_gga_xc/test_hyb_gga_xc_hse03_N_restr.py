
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.310082442373886e+00, -3.248066733957843e+00, -3.161259381793297e+00, -3.041198214894662e+00, -2.877961802182310e+00, -2.661850978617792e+00, -2.385329279301303e+00, -2.048858902459417e+00, -1.663821335917667e+00, -1.250792195076536e+00, -8.483897865988937e-01, -5.668232135031502e-01, -4.987149776912983e-01, -4.164869431557464e-01, -3.080318339401379e-01, -2.012337877232548e-01, -1.115408012699303e-01, -4.201833862929154e-02, -8.772729290750987e-03, -9.701665791459592e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.172762248321133e+00, -4.084671098307486e+00, -3.961139112847341e+00, -3.790020535160318e+00, -3.558125731036702e+00, -3.241434996410618e+00, -2.839274319774869e+00, -2.354670513744574e+00, -1.836652553878134e+00, -1.329703544572513e+00, -8.742803245443498e-01, -7.054297850944750e-01, -6.427939003828602e-01, -5.128134253332046e-01, -3.618393877177034e-01, -2.062048019613593e-01, -1.263411179900109e-01, -5.530859716373587e-02, -1.169585085768554e-02, -1.293554022996312e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.270022348191546e-06, -2.483383407789626e-06, -2.822633115641570e-06, -3.382869050845871e-06, -4.341376737025534e-06, -6.352600504496976e-06, -1.050249233275851e-05, -2.041436161154432e-05, -4.594131743961452e-05, -1.303637248594304e-04, -6.505253001023707e-04, -2.426276379070814e-03, -5.635990942741385e-04, -9.189111663054019e-03, -3.333892945151476e-02, -2.863686428494415e-01, -1.224679140762406e+00, -9.325772603224946e-01, 6.036659647644314e-03, 1.504923909089709e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

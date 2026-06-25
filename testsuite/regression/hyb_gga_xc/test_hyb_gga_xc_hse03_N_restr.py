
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.310082442373882e+00, -3.248066733957843e+00, -3.161259381793295e+00, -3.041198214894659e+00, -2.877961802182309e+00, -2.661850978617792e+00, -2.385329279301303e+00, -2.048858902459425e+00, -1.663821335917665e+00, -1.250792195076536e+00, -8.483897865988936e-01, -5.668232135031508e-01, -4.987149776912987e-01, -4.164869431557470e-01, -3.080318339401376e-01, -2.012337877232547e-01, -1.115408012699303e-01, -4.201833862929148e-02, -8.772729290911508e-03, -9.701665791459585e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.172762248321115e+00, -4.084671098307476e+00, -3.961139112847321e+00, -3.790020535160299e+00, -3.558125731036702e+00, -3.241434996410616e+00, -2.839274319774868e+00, -2.354670513744639e+00, -1.836652553878126e+00, -1.329703544572512e+00, -8.742803245443497e-01, -7.054297850944777e-01, -6.427939003828640e-01, -5.128134253332081e-01, -3.618393877177016e-01, -2.062048019613592e-01, -1.263411179900109e-01, -5.530859716373588e-02, -1.169585085790427e-02, -1.293554022996311e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.270022348191703e-06, -2.483383407789710e-06, -2.822633115641715e-06, -3.382869050846119e-06, -4.341376737025495e-06, -6.352600504496980e-06, -1.050249233275854e-05, -2.041436161154119e-05, -4.594131743961521e-05, -1.303637248594302e-04, -6.505253001023674e-04, -2.426276379070609e-03, -5.635990942729173e-04, -9.189111663053150e-03, -3.333892945151575e-02, -2.863686428494423e-01, -1.224679140762410e+00, -9.325772603224770e-01, 6.036659647644314e-03, 1.504921070160566e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

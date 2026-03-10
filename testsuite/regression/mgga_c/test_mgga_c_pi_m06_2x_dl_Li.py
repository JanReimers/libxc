
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_pi_m06_2x_dl_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x_dl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.537789027361528e-02, -4.120005939930127e-02, -6.049988508587470e-03, -7.849093488004797e-04, 8.416513374186014e-10, -2.640766567345444e-03, -1.355081333332287e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_pi_m06_2x_dl_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x_dl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.284225349212076e-01, -1.281099222359332e-01, -1.127669896910174e-01, -1.124991315743197e-01, -2.185896218761227e-02, -2.240133817042050e-02, -1.645533632643638e-02, -9.529367844252254e-04, 2.552959422755669e-03, 1.738759525308801e-03, -6.766541456319610e-03, -5.292030567937233e-03, -2.442798899500602e-04, -1.296498300074702e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_pi_m06_2x_dl_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x_dl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.209027382215026e-04, 0.000000000000000e+00, 2.203230226835701e-04, 6.288202987518363e-04, 0.000000000000000e+00, 6.274236649272592e-04, 2.464919684755814e-03, 0.000000000000000e+00, 2.326831657646333e-03, 2.018176713167022e+01, 0.000000000000000e+00, 1.268022907316711e+02, -1.489725819581432e+01, 0.000000000000000e+00, 5.524632383230063e+05, 2.824439349656031e+00, 0.000000000000000e+00, 1.200081751545651e+02, 1.369108774965118e+01, 0.000000000000000e+00, 2.603669249739902e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_pi_m06_2x_dl_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x_dl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.711478238138965e-03, -8.729506900819198e-03, -7.620475768256463e-03, -7.651755175099869e-03, 1.818882615240249e-03, 1.966311792156040e-03, -7.378710511492316e-01, -1.694771741423426e-03, 3.562644451354627e-02, -2.253838377852345e-04, -9.741718296577292e-07, -1.748852595106111e-03, -8.244134103083779e-15, -1.135804835991850e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

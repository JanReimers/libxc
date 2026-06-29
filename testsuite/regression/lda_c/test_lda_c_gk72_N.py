
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_gk72_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_gk72", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.199166381803945e-01, -1.193291100084171e-01, -1.184859583981839e-01, -1.172772790037124e-01, -1.155473655977347e-01, -1.130771804772121e-01, -1.095617225175330e-01, -1.045830394831493e-01, -9.758962668121283e-02, -8.797795634964883e-02, -7.609035372099397e-02, -6.759120801676023e-02, -6.499964374637793e-02, -6.085597832537765e-02, -5.352086763384305e-02, -4.244848920915239e-02, -2.680472862359584e-02, -1.117737753637663e-02, -3.370799703119205e-03, -4.628777877437438e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_gk72_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_gk72", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.295180136952968e-01, -1.295180136952968e-01, -1.289215845526646e-01, -1.289215845526646e-01, -1.280655722855384e-01, -1.280655722855384e-01, -1.268382883729359e-01, -1.268382883729359e-01, -1.250814364559406e-01, -1.250814364559406e-01, -1.225722670670016e-01, -1.225722670670016e-01, -1.190006911259890e-01, -1.190006911259890e-01, -1.139428062516393e-01, -1.139428062516393e-01, -1.068449312372675e-01, -1.068449312372675e-01, -9.712901081245845e-02, -9.712901081245845e-02, -8.527064440358828e-02, -8.527064440358828e-02, -7.391787468342689e-02, -7.391787468342689e-02, -7.132631041304459e-02, -7.132631041304459e-02, -6.718264499204432e-02, -6.718264499204432e-02, -5.984753430050972e-02, -5.984753430050972e-02, -4.877515587581906e-02, -4.877515587581906e-02, -3.313139529026251e-02, -3.313139529026251e-02, -1.374645921630305e-02, -1.374645921630305e-02, -4.310397456079741e-03, -4.310397456079741e-03, -6.089742272645145e-04, -6.089742272645145e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

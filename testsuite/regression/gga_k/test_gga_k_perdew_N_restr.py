
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_perdew_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_perdew", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.393993589674371e+01, 9.028639994247780e+01, 8.529102733263039e+01, 7.861057493551219e+01, 6.995538971477600e+01, 5.923782270929231e+01, 4.679287064189769e+01, 3.359656796923647e+01, 2.127288093903066e+01, 1.156946296031001e+01, 5.158161773134089e+00, 2.191182444580733e+00, 1.621800674781034e+00, 1.091707987341633e+00, 5.563026076396600e-01, 2.312008305107159e-01, 1.067610940806752e-01, 7.486405381907173e-02, 6.723592608196821e-02, 6.393386027960996e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_perdew_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_perdew", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.493241317214093e+02, 1.432490552759378e+02, 1.349442654911112e+02, 1.238408777543538e+02, 1.094606579005595e+02, 9.166365869559169e+01, 7.101667927156724e+01, 4.916308106508791e+01, 2.887434923530286e+01, 1.341546398814062e+01, 5.344581698738046e+00, 3.371937461082936e+00, 2.611896983030134e+00, 1.644137162492033e+00, 7.067224927276656e-01, 1.620797340543712e-01, -3.111419944354504e-02, -6.711695666318869e-02, -6.690386039008347e-02, -6.392980064548637e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_perdew_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_perdew", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.770986281232563e-05, 8.261598727738731e-05, 9.021178600013746e-05, 1.023558609227698e-04, 1.226881502088372e-04, 1.590577461798406e-04, 2.305817084239078e-04, 3.916228826016721e-04, 8.302824484057462e-04, 2.360909085726041e-03, 8.662480484543718e-03, 2.247075344374899e-02, 3.384624065404532e-02, 6.515660660162395e-02, 2.077200317342881e-01, 1.195481032419200e+00, 1.417130207322695e+01, 4.324022106386007e+02, 4.872595919336761e+04, 3.604674608224599e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.393993589674372e+01, 9.028639994247784e+01, 8.529102733263042e+01, 7.861057493551219e+01, 6.995538971477600e+01, 5.923782270929232e+01, 4.679287064189769e+01, 3.359656796923647e+01, 2.127288093903067e+01, 1.156946296031001e+01, 5.158161773134091e+00, 2.191182444580733e+00, 1.621800674781034e+00, 1.091707987341633e+00, 5.563026076396602e-01, 2.312008305107160e-01, 1.067610940806752e-01, 7.486405381907170e-02, 6.723592608196818e-02, 6.393386027960994e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.493241317214093e+02, 1.432490552759379e+02, 1.349442654911112e+02, 1.238408777543537e+02, 1.094606579005595e+02, 9.166365869559172e+01, 7.101667927156724e+01, 4.916308106508789e+01, 2.887434923530287e+01, 1.341546398814061e+01, 5.344581698738061e+00, 3.371937461082932e+00, 2.611896983030133e+00, 1.644137162492032e+00, 7.067224927276659e-01, 1.620797340543711e-01, -3.111419944354510e-02, -6.711695666318863e-02, -6.690386039008325e-02, -6.392980064548630e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([7.770986281232624e-05, 8.261598727738790e-05, 9.021178600013766e-05, 1.023558609227718e-04, 1.226881502088375e-04, 1.590577461798409e-04, 2.305817084239096e-04, 3.916228826016733e-04, 8.302824484057474e-04, 2.360909085726049e-03, 8.662480484543706e-03, 2.247075344374922e-02, 3.384624065404573e-02, 6.515660660162401e-02, 2.077200317342884e-01, 1.195481032419203e+00, 1.417130207322696e+01, 4.324022106386007e+02, 4.872595919336757e+04, 3.604674608224601e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

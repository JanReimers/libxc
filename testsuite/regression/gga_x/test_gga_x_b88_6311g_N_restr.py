
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_b88_6311g_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b88_6311g", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.351948104646101e+00, -4.270514154426966e+00, -4.156499990950810e+00, -3.998757996111900e+00, -3.784219601398786e+00, -3.499514847582772e+00, -3.134728599730170e+00, -2.689985299216600e+00, -2.183521617286848e+00, -1.651943605861109e+00, -1.114631692554622e+00, -6.746149998723123e-01, -5.678304279440261e-01, -4.801929536063165e-01, -3.576432925882230e-01, -2.390533323203489e-01, -1.497205727306858e-01, -9.169741143961119e-02, -5.859594265805668e-02, -4.058341387280464e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_b88_6311g_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b88_6311g", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.356157861123818e+00, -5.242600258706047e+00, -5.083480399960661e+00, -4.863072646401774e+00, -4.562796699742760e+00, -4.163379875230016e+00, -3.650143911819801e+00, -3.023158495326195e+00, -2.313485720426242e+00, -1.603262768978470e+00, -1.033526291225619e+00, -7.975209929436398e-01, -7.120935080900910e-01, -5.546971670374485e-01, -3.635836108405317e-01, -1.997363752681879e-01, -9.617724162628548e-02, -4.175068259496980e-02, -1.618488703721876e-02, -6.649955870296077e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_b88_6311g_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b88_6311g", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.790211303719968e-06, -5.159513048365389e-06, -5.739046363719261e-06, -6.683311353916894e-06, -8.306265932482156e-06, -1.131449966488642e-05, -1.751312626919468e-05, -3.230399553157472e-05, -7.543650287469307e-05, -2.411738178592031e-04, -1.205608309094257e-03, -8.182047187647005e-03, -1.672312019341245e-02, -3.178770929669800e-02, -1.067337728807063e-01, -6.372261694220663e-01, -7.012812187850685e+00, -1.814254428007494e+02, -1.686505834355310e+04, -1.003496902973583e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

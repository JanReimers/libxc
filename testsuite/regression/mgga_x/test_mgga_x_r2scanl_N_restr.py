
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_r2scanl_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scanl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.885392040280301e+00, -4.786555800967261e+00, -4.648029163573115e+00, -4.456065948124009e+00, -4.194347352913539e+00, -3.845725350614875e+00, -3.396119216174891e+00, -2.835189616995979e+00, -2.192826487551431e+00, -1.510411724703020e+00, -8.368035536916285e-01, -5.812020651171402e-01, -6.257113524061447e-01, -5.048356523759721e-01, -3.366336997699687e-01, -1.747389749384433e-01, -6.401026512062120e-02, -1.675798659173353e-02, -2.222429398070223e-03, -1.197189015938496e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_r2scanl_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scanl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.524108037862821e+00, -6.392803161218890e+00, -6.208808976552256e+00, -5.953922179088689e+00, -5.606588309105507e+00, -5.144282513406265e+00, -4.510241856829232e+00, -3.548752050134704e+00, -2.618961674168294e+00, -1.542739185648746e+00, -1.070437028094353e+00, -7.846114142068961e-01, -7.309269403905350e-01, -5.802618138790608e-01, -3.496493559726159e-01, -1.255891444978818e-01, -8.841257638416292e-02, -2.726973037567456e-02, -4.008899959954997e-03, -2.403090666380728e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r2scanl_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scanl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.100018212929205e-07, 1.226249320421358e-07, 1.431478365245767e-07, 1.782899529086728e-07, 2.429997539990384e-07, 3.747650055335742e-07, -1.222754589473202e-07, -1.161462408932677e-05, -4.895748077747880e-05, -3.612574795544538e-04, -7.338947366661031e-04, -6.138234206252689e-03, -1.725337251495682e-02, -3.297118561719389e-02, -1.680996803873751e-01, -1.602728196206013e+00, -9.617743173425618e-01, 1.094863542068794e+01, 2.931149772603898e+02, 2.937247379040346e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r2scanl_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scanl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 7.222704891382600e-05, 6.906871034605455e-04, 1.326428427114873e-03, 3.316302994766723e-03, 1.717929010178500e-03, 2.607429105200742e-03, 9.787796239403918e-03, 1.051934017292544e-02, 1.723168482329716e-02, 2.897330543750836e-02, 2.407449850536358e-03, 9.383902403399731e-06, -4.400598682543909e-06, -8.360372628654732e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

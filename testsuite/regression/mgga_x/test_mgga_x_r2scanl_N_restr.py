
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.885392040280304e+00, -4.786555800967262e+00, -4.648029163573116e+00, -4.456065948124011e+00, -4.194347352913540e+00, -3.845725350614876e+00, -3.396119216174892e+00, -2.835189616995980e+00, -2.192826487551432e+00, -1.510411724703020e+00, -8.368035536916290e-01, -5.812020651171392e-01, -6.257113524061449e-01, -5.048356523759724e-01, -3.366336997699688e-01, -1.747389749384434e-01, -6.401026512062123e-02, -1.675798659173353e-02, -2.222429398070223e-03, -1.197189015938533e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.524108037862824e+00, -6.392803161218892e+00, -6.208808976552258e+00, -5.953922179088692e+00, -5.606588309105507e+00, -5.144282513406266e+00, -4.510241856829233e+00, -3.548752050134704e+00, -2.618961674168296e+00, -1.542739185648748e+00, -1.070437028094358e+00, -7.846114142068945e-01, -7.309269403905353e-01, -5.802618138790612e-01, -3.496493559726160e-01, -1.255891444978815e-01, -8.841257638416296e-02, -2.726973037567456e-02, -4.008899959954999e-03, -2.403090666380642e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.100018212929183e-07, 1.226249320421320e-07, 1.431478365245690e-07, 1.782899529086678e-07, 2.429997539990426e-07, 3.747650055335742e-07, -1.222754589473337e-07, -1.161462408932676e-05, -4.895748077747867e-05, -3.612574795544533e-04, -7.338947366660862e-04, -6.138234206252906e-03, -1.725337251495681e-02, -3.297118561719388e-02, -1.680996803873749e-01, -1.602728196206019e+00, -9.617743173425629e-01, 1.094863542068794e+01, 2.931149772603900e+02, 2.937247379040718e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 7.222704891382657e-05, 6.906871034605461e-04, 1.326428427114868e-03, 3.316302994766719e-03, 1.717929010178512e-03, 2.607429105200703e-03, 9.787796239403911e-03, 1.051934017292544e-02, 1.723168482329715e-02, 2.897330543750843e-02, 2.407449850536359e-03, 9.383902403399643e-06, -4.400598682543993e-06, -8.360372628662301e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

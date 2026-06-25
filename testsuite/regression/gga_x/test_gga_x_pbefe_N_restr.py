
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pbefe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbefe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.368053095314696e+00, -4.286850344439681e+00, -4.173149276089057e+00, -4.015811362073325e+00, -3.801738785934819e+00, -3.517399163346890e+00, -3.152281056117501e+00, -2.704536012555810e+00, -2.186603607583949e+00, -1.625952298589131e+00, -1.080170408756799e+00, -6.781865757441916e-01, -5.693789794077002e-01, -4.829181191994022e-01, -3.559206515222754e-01, -2.191589027398848e-01, -1.029840439789209e-01, -3.366308074478773e-02, -6.988414264994315e-03, -7.727993693432746e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pbefe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbefe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.338890446917302e+00, -5.225970155402930e+00, -5.067910150227076e+00, -4.849344036033788e+00, -4.552436625802168e+00, -4.159540603335978e+00, -3.659654463498251e+00, -3.061000314151455e+00, -2.408643502222624e+00, -1.779252927671476e+00, -1.193050790560052e+00, -7.974708125410717e-01, -7.098759802689127e-01, -5.571263747489631e-01, -3.890410201856928e-01, -2.518688877532997e-01, -1.311469702010988e-01, -4.462990395495210e-02, -9.315423053567985e-03, -1.030395661746587e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pbefe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbefe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.205891951900901e-06, -5.598541501357760e-06, -6.211784606335784e-06, -7.203401157061171e-06, -8.886344215962297e-06, -1.193769373833142e-05, -1.797263085156748e-05, -3.124680690453615e-05, -6.394854799456603e-05, -1.564087881088236e-04, -6.583417843972700e-04, -8.568199835629045e-03, -1.831403038782226e-02, -3.223515397792963e-02, -8.058201364263079e-02, -2.160277441574443e-01, -4.179268098447743e-01, -5.728178977371740e-01, -6.704942654147764e-01, -7.394678471521757e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

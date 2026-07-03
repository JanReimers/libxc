
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_ssb_d_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ssb_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.515661441681432e+00, -4.427141874316534e+00, -4.303506749218458e+00, -4.133150543917491e+00, -3.903131581664524e+00, -3.602028650609288e+00, -3.226466871043381e+00, -2.791465327978398e+00, -2.332074549939337e+00, -1.864529604066574e+00, -1.280331440601924e+00, -6.863374020140518e-01, -5.898158654317488e-01, -4.805369982453218e-01, -3.564273719019109e-01, -2.334798086872518e-01, -1.217027780719320e-01, -4.191789596237830e-02, -8.769842343835163e-03, -9.701621398012667e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_ssb_d_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ssb_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.841888204854292e+00, -5.707576667572940e+00, -5.517450516642779e+00, -5.250003662551192e+00, -4.877078837225378e+00, -4.364174873655604e+00, -3.678691715963584e+00, -2.831380038027045e+00, -1.964073896466396e+00, -1.262660716274219e+00, -8.311690383413999e-01, -8.443654541232422e-01, -7.912023316019272e-01, -5.753165796155729e-01, -3.470617514514662e-01, -2.220357994676543e-01, -1.389492274520400e-01, -5.468030320819147e-02, -1.168101506095557e-02, -1.293532299625711e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_ssb_d_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ssb_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.920903444292294e-06, -2.232348257907385e-06, -2.761112432323283e-06, -3.721176917764224e-06, -5.628277765741373e-06, -9.873637830769834e-06, -2.062066847609164e-05, -5.108025116552145e-05, -1.446981522071665e-04, -4.951720216132694e-04, -2.408095260581685e-03, -6.239175986343004e-03, 6.775833467730771e-04, -2.666853324141349e-02, -1.251584511603280e-01, -4.832958634029535e-01, -1.586301437802381e+00, -2.732480324138941e+00, -3.302011423522872e+00, -3.646315168199565e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

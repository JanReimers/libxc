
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.515661441681432e+00, -4.427141874316534e+00, -4.303506749218458e+00, -4.133150543917491e+00, -3.903131581664525e+00, -3.602028650609288e+00, -3.226466871043381e+00, -2.791465327978398e+00, -2.332074549939338e+00, -1.864529604066574e+00, -1.280331440601924e+00, -6.863374020140516e-01, -5.898158654317488e-01, -4.805369982453218e-01, -3.564273719019109e-01, -2.334798086872518e-01, -1.217027780719320e-01, -4.191789596237830e-02, -8.769842343835167e-03, -9.701621398012671e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.841888204854293e+00, -5.707576667572940e+00, -5.517450516642781e+00, -5.250003662551190e+00, -4.877078837225381e+00, -4.364174873655605e+00, -3.678691715963583e+00, -2.831380038027047e+00, -1.964073896466396e+00, -1.262660716274219e+00, -8.311690383414005e-01, -8.443654541232417e-01, -7.912023316019273e-01, -5.753165796155731e-01, -3.470617514514661e-01, -2.220357994676543e-01, -1.389492274520399e-01, -5.468030320819148e-02, -1.168101506095558e-02, -1.293532299625711e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.920903444292294e-06, -2.232348257907386e-06, -2.761112432323283e-06, -3.721176917764226e-06, -5.628277765741366e-06, -9.873637830769831e-06, -2.062066847609166e-05, -5.108025116552144e-05, -1.446981522071665e-04, -4.951720216132694e-04, -2.408095260581686e-03, -6.239175986343000e-03, 6.775833467730797e-04, -2.666853324141352e-02, -1.251584511603280e-01, -4.832958634029531e-01, -1.586301437802384e+00, -2.732480324138930e+00, -3.302011423523064e+00, -3.646315168170795e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

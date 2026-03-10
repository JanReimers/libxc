
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_hjs_b97x_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_b97x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.701269878053984e+00, -1.181603596169000e+00, -3.437571773196024e-01, -1.045518581483958e-01, -2.626833083101795e-02, -1.030757926929542e-03, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_hjs_b97x_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_b97x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.216032011859357e+00, -2.218151726499461e+00, -1.493215225756754e+00, -1.494600460341909e+00, -2.276465861944931e-01, -2.275236918614498e-01, -1.519298098246764e-01, -2.050986802988528e-03, -2.658442081466817e-02, -1.734723475976807e-17, -2.519422737512666e-03, -2.447649915887369e-03, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_hjs_b97x_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_b97x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.228404023893072e-04, 0.000000000000000e+00, -1.223944863770027e-04, -5.369554796436634e-04, 0.000000000000000e+00, -5.351187394021521e-04, -1.216147732180288e-01, 0.000000000000000e+00, -1.215892141100897e-01, -1.241329176696889e+00, 0.000000000000000e+00, -1.819332755576936e-01, -4.041855319365600e+01, 0.000000000000000e+00, 0.000000000000000e+00, -2.171827951984940e-01, 0.000000000000000e+00, -1.983073804439528e-01, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

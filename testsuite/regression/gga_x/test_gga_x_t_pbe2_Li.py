
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_t_pbe2_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_t_pbe2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.828060696301514e+00, -1.333528053136954e+00, -6.685041126682395e-01, -1.617939519042148e-01, -1.037054601437246e-01, -1.555818213903468e-01, -2.943453816093327e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_t_pbe2_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_t_pbe2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.192216799019691e+00, -2.194410991373563e+00, -1.438384631983529e+00, -1.439801141180310e+00, 1.593412564325858e-02, 1.695620215874127e-02, -2.028327362913888e-01, -1.934526399968938e-01, -3.339053706456378e-02, -6.361264179275045e-03, -2.025867200612601e-01, -2.014998424820016e-01, -4.249202230956894e-03, -3.020836572460479e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_t_pbe2_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_t_pbe2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.184782000583271e-04, 0.000000000000000e+00, -4.169796232998204e-04, -1.785934569883591e-03, 0.000000000000000e+00, -1.779901733650958e-03, -4.397553127058309e-01, 0.000000000000000e+00, -4.401596584148256e-01, -6.276110756271621e+00, 0.000000000000000e+00, -4.551516780187449e+01, -2.295093690056143e+02, 0.000000000000000e+00, -2.980436016473146e+02, -4.612948310875216e+01, 0.000000000000000e+00, -4.313020437451095e+01, -2.169728282596622e+02, 0.000000000000000e+00, -3.105770890112026e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_n12_sx_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_n12_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.221613486277920e-01, -8.072964913021402e-02, 6.365691594341877e-02, -3.667774372269774e-02, 1.021438236135224e-02, -2.662106244479951e-03, 2.130194179689518e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_n12_sx_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_n12_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.296542848616517e-01, -2.295115831100493e-01, -2.167377360358148e-01, -2.166975543512242e-01, -2.174986305298059e-02, -2.198367601632625e-02, -6.689994913326977e-02, -2.645535185326832e-01, -3.437784729206528e-03, -1.772763020813187e-01, -3.126248045924802e-03, -3.432192209597758e-03, 1.327256622452253e-04, -2.705892483013766e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_n12_sx_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_n12_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.637194978880825e-04, 0.000000000000000e+00, 1.631541481650679e-04, 6.718756499842168e-04, 0.000000000000000e+00, 6.700232710128112e-04, 4.580507271126547e-02, 0.000000000000000e+00, 4.588333639798958e-02, 1.181958521669207e+01, 0.000000000000000e+00, -1.974707715775607e+02, 3.425026554679599e+01, 0.000000000000000e+00, -2.346054209049832e+04, -2.367139508944998e+00, 0.000000000000000e+00, -2.514640095588529e+00, -3.735880555579258e+00, 0.000000000000000e+00, -6.162800953231872e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

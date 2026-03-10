
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_gam_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_gam", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.946290780393604e+00, -1.351315737322114e+00, -4.372124873461359e-01, -1.832397330986335e-01, -7.019184116526883e-02, -5.648189427750568e-02, -1.079832553922620e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_gam_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_gam", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.672499694784969e+00, -2.675100027253914e+00, -1.778045355686204e+00, -1.779752901839820e+00, -1.192718848996662e-01, -1.178895166708975e-01, -2.386297879113820e-01, -7.106275610958736e-02, -9.700940762148086e-02, -2.332820012457104e-03, -7.454715737260720e-02, -7.406565720442862e-02, -1.558662561343969e-03, -1.108255323431368e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_gam_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_gam", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.405108994212533e-04, 0.000000000000000e+00, 1.404223012999799e-04, -5.436492512464059e-05, 0.000000000000000e+00, -5.303716607514023e-05, -2.397082136836798e-01, 0.000000000000000e+00, -2.403005826547243e-01, -1.000831232914897e+00, 0.000000000000000e+00, -5.846791014618876e+00, 1.029833615815914e+01, 0.000000000000000e+00, -3.775217487578860e+01, -5.937364315616910e+00, 0.000000000000000e+00, -5.545834964888230e+00, -2.748419400444211e+01, 0.000000000000000e+00, -3.934238278780032e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

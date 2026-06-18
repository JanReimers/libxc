
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pbepow_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbepow", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.796926167107225e+00, -1.290468594455765e+00, -4.465868300587321e-01, -1.601037247982296e-01, -8.588137267458236e-02, -2.055061142902529e-02, -3.838587914996362e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pbepow_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbepow", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.232735658577486e+00, -2.234895235573317e+00, -1.493020201721337e+00, -1.494423495633903e+00, -4.434647759773201e-01, -4.438440730767875e-01, -2.049987595271396e-01, -2.613718363052835e-02, -7.486501727613204e-02, -8.296450550571098e-04, -2.748237701084953e-02, -2.728371318564733e-02, -5.541559696309066e-04, -3.939543911360171e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

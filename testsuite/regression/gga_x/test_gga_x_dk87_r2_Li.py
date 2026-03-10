
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_dk87_r2_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_dk87_r2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.797690389641529e+00, -1.291699056648753e+00, -4.176203261556513e-01, -1.600057299012815e-01, -8.047346312086158e-02, -1.310738211003461e-01, -7.384126521068035e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_dk87_r2_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_dk87_r2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.221061208182741e+00, -2.223195348843137e+00, -1.506476501553123e+00, -1.507812336780726e+00, -3.729993902125721e-01, -3.728923575821566e-01, -2.040719960125072e-01, -1.811299400912195e-02, -7.815119355410144e-02, -2.351191542767472e-03, -1.887177617171909e-02, -1.881164529683121e-02, -2.328803391975082e-03, -2.055295728539672e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_dk87_r2_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_dk87_r2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.996373437476938e-04, 0.000000000000000e+00, -2.986051036951954e-04, -1.133313483068837e-03, 0.000000000000000e+00, -1.129844224595098e-03, -8.914012706708509e-02, 0.000000000000000e+00, -8.909599645325669e-02, -4.516611878513992e+00, 0.000000000000000e+00, -1.489684635012336e+03, -6.377989578883874e+01, 0.000000000000000e+00, -6.990250407421562e+07, -1.287771067146718e+03, 0.000000000000000e+00, -1.293259131315776e+03, -2.145890421971947e+08, 0.000000000000000e+00, -6.500116693718044e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

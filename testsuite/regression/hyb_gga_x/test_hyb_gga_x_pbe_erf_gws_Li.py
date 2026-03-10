
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_x_pbe_erf_gws_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_pbe_erf_gws", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.526369656933796e+00, -1.018556771534113e+00, -1.379098388065521e-01, -2.392410862484071e-02, -1.804583783000876e-03, -1.152338488388562e-05, -6.930907877171717e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_x_pbe_erf_gws_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_pbe_erf_gws", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.976514898212916e+00, -1.978625343082764e+00, -1.266233656709833e+00, -1.267566748808147e+00, -1.922307884012761e-01, -1.921894972067529e-01, -4.453597311196769e-02, -2.002848116132579e-05, -3.561897864350194e-03, -7.233226920803135e-10, -2.328541139616532e-05, -2.278163289673555e-05, 7.168514496615686e-12, -5.995773973893426e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_x_pbe_erf_gws_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_pbe_erf_gws", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.435785486069670e-04, 0.000000000000000e+00, -2.427617806891425e-04, -9.126962046755698e-04, 0.000000000000000e+00, -9.099237530941448e-04, -2.595116472005975e-02, 0.000000000000000e+00, -2.588908145308254e-02, -3.800106052616467e-02, 0.000000000000000e+00, -2.732905516389785e-249, -2.155109720774708e-08, 0.000000000000000e+00, 0.000000000000000e+00, -1.630869914738812e-225, 0.000000000000000e+00, -8.079594179465891e-229, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

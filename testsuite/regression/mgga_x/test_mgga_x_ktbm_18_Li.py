
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_18_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_18", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.173270022657789e+00, -1.531069700441768e+00, -2.771365340584860e-01, -1.937873185996120e-01, -6.630482555513881e-02, -9.803074428448362e-03, -1.835039426697459e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_18_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_18", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.621445910250648e+00, -2.623969332766020e+00, -1.771060536154856e+00, -1.772286710705109e+00, -3.685802681430239e-01, -3.708093052437639e-01, -2.428659123776197e-01, -1.190902798788981e-02, -9.023348760589914e-02, -3.776212803176388e-04, -1.316147684787765e-02, -1.243222993787274e-02, -2.652472963055303e-04, -1.793119340325331e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_18_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_18", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.616335457746717e-04, 0.000000000000000e+00, -8.587149587645590e-04, -3.376457995842853e-03, 0.000000000000000e+00, -3.367666412218391e-03, -6.143975800746801e-02, 0.000000000000000e+00, -6.516904104201920e-02, -1.314145317968257e+01, 0.000000000000000e+00, -1.382019541211898e+01, -9.745817153068535e+01, 0.000000000000000e+00, -3.456522319334856e+04, 3.209274018911378e-01, 0.000000000000000e+00, -1.235797432305567e+01, 6.831591474765468e-01, 0.000000000000000e+00, -1.564816837584095e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_18_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_18", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.240096430235893e-02, 3.235963026399521e-02, 5.432238166481318e-02, 5.428180153518579e-02, 2.308030952095646e-02, 2.506775677517078e-02, 3.245705871561517e-01, 1.770170856524266e-04, 3.882078885434968e-01, 1.408319937506523e-05, -9.758537009130522e-08, 1.801053362153171e-04, -6.568007333414071e-16, 6.826241278256570e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

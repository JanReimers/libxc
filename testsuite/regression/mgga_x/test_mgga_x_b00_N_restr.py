
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_b00_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_b00", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.233526748757129e+00, -4.236267474183392e+00, -4.231456598891485e+00, -4.207206498888969e+00, -4.138409651863950e+00, -3.974355838031862e+00, -3.621152061113371e+00, -2.952916867641165e+00, -1.997751269827779e+00, -1.272775343122486e+00, -9.658229610455535e-01, -4.925710125633652e-01, -5.306963466298643e-01, -4.616449219506830e-01, -2.780200016256490e-01, -2.165516662535105e-01, -1.662322047423413e-01, -1.101316797498844e-01, -7.338432209021355e-02, -4.987007605178546e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_b00_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_b00", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.146597137831024e+00, -5.309028976279158e+00, -5.519871310244691e+00, -5.776855231078034e+00, -6.051447097467548e+00, -6.252669366853195e+00, -6.189313214420682e+00, -5.573610074898406e+00, -3.857363041005968e+00, -1.416318593486326e+00, -5.966950219346903e-01, -5.689450320466767e-01, -1.204764215411393e+00, -9.879837838390446e-01, -3.927579059424250e-01, -1.180344306946585e-01, -1.081950627038007e-01, -6.031588138602659e-02, -3.292942021411859e-02, -1.919590384054725e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_b00_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_b00", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.829646146836648e-07, -3.970317976215886e-07, -8.781754446355911e-07, -1.990094638447405e-06, -4.625444810606348e-06, -1.084289151076181e-05, -2.410100374585274e-05, -4.631403987644234e-05, -7.931301999997828e-05, -1.770596816272037e-04, -8.634311021280709e-04, -6.967082835794689e-03, -9.508987531048074e-03, -3.850942893113454e-02, -8.609590291708054e-02, -4.712003681113250e-01, -5.659269711061259e+00, -1.421610430723080e+02, -1.222865976826033e+04, -6.661645550405718e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_b00_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_b00", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.553304971370510e-05, -1.337614184380104e-04, -2.709492908242513e-04, -5.411671832058778e-04, -1.049353552949775e-03, -1.897412729999950e-03, -2.909258837114258e-03, -3.291676607624458e-03, -2.658835660095232e-03, -2.087437224134181e-03, -2.774332155985164e-03, -8.629886073153681e-03, -7.819702904246474e-03, -1.645056607726782e-02, -1.153657941735032e-02, -1.097074180589731e-02, -1.111536454704443e-02, -9.150941315141619e-03, -6.985404173767463e-03, -5.143852757215624e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_b00_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_b00", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.866204237464529e-02, -1.694401294331149e-02, -1.399386909849923e-02, -8.818603514545002e-03, 2.935403870694287e-04, 1.569962461555766e-02, 3.807180672567557e-02, 5.846132912223048e-02, 5.092303141421068e-02, 1.120244746772871e-02, 1.550874033638297e-04, 2.476037969931351e-02, 1.900839851066314e-01, 2.745214876455833e-01, 1.032853488125799e-01, -6.850400368954133e-03, 3.830348467040675e-02, 3.652220185020989e-02, 2.794147793394057e-02, 2.057541101166444e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

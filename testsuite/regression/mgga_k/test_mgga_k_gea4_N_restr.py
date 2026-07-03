
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_k_gea4_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_gea4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.941035378371660e+02, -1.783732774854892e+02, -9.564807587919594e+01, -3.910431502014388e+01, -2.791619629360807e+00, 1.813832564979537e+01, 2.773690811757240e+01, 2.971334928658838e+01, 2.767075670911756e+01, 2.446203309043568e+01, 1.871294684247442e+01, 5.560730844087454e+00, 1.048594035304551e+00, 1.057273780272459e+00, 1.016883987672228e+00, 8.970281528091790e-01, 8.588534719895530e-01, 1.236594947058780e+00, 1.258940833728889e+01, 1.059941475697850e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_k_gea4_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_gea4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.140388987772474e+01, 1.043991709281773e+02, 1.153182495948316e+02, 1.137422068010370e+02, 1.041300165172469e+02, 8.875021203225178e+01, 6.935023931676881e+01, 4.816012405382624e+01, 2.826594280218340e+01, 1.319051631356507e+01, 5.484932782778055e+00, 3.298653860112816e+00, 2.593306715504900e+00, 1.627648299124803e+00, 6.990845620675150e-01, 1.666512365142246e-01, 2.910887438520449e-02, 5.426075870280750e-01, 1.307251691133623e+01, 9.827592044999923e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_gea4_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_gea4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.812813311764323e-04, 1.611636097924717e-04, 1.520694065823919e-04, 1.537581046264707e-04, 1.687852200929485e-04, 2.050806478513748e-04, 2.838993752531029e-04, 4.668787679547880e-04, 9.623250427186048e-04, 2.542877387242231e-03, 5.831855131551669e-03, 1.499671428068904e-02, 3.851169881352143e-02, 7.368067593183464e-02, 2.223136925775630e-01, 1.044050469905139e+00, -7.437639244859057e+00, -7.718112113337903e+03, -2.379407938528425e+07, -1.549429625825199e+12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_gea4_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_gea4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.337138715799271e-01, 1.431687516020437e-01, 1.497308896234542e-01, 1.542774166825558e-01, 1.574166069859694e-01, 1.595706600391998e-01, 1.610381456969746e-01, 1.620608149204730e-01, 1.629974454868291e-01, 1.652740685934439e-01, 1.754454683899215e-01, 1.749670392179081e-01, 1.632585762726997e-01, 1.635341530053675e-01, 1.652979583647689e-01, 1.711146459454528e-01, 2.109825604095804e-01, 6.924824565956478e-01, 1.356791779881141e+01, 1.164560213246204e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

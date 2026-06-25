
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.941035378371660e+02, -1.783732774854892e+02, -9.564807587919597e+01, -3.910431502014391e+01, -2.791619629360835e+00, 1.813832564979536e+01, 2.773690811757240e+01, 2.971334928658838e+01, 2.767075670911757e+01, 2.446203309043569e+01, 1.871294684247443e+01, 5.560730844087455e+00, 1.048594035304551e+00, 1.057273780272459e+00, 1.016883987672228e+00, 8.970281528091794e-01, 8.588534719895532e-01, 1.236594947058778e+00, 1.258940833728885e+01, 1.059941475697851e+03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([7.140388987772479e+01, 1.043991709281773e+02, 1.153182495948316e+02, 1.137422068010371e+02, 1.041300165172469e+02, 8.875021203225177e+01, 6.935023931676884e+01, 4.816012405382625e+01, 2.826594280218341e+01, 1.319051631356507e+01, 5.484932782778065e+00, 3.298653860112814e+00, 2.593306715504900e+00, 1.627648299124803e+00, 6.990845620675148e-01, 1.666512365142243e-01, 2.910887438520482e-02, 5.426075870280687e-01, 1.307251691133606e+01, 9.827592044999988e+02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.812813311764325e-04, 1.611636097924718e-04, 1.520694065823920e-04, 1.537581046264708e-04, 1.687852200929484e-04, 2.050806478513748e-04, 2.838993752531032e-04, 4.668787679547881e-04, 9.623250427186054e-04, 2.542877387242232e-03, 5.831855131551670e-03, 1.499671428068905e-02, 3.851169881352145e-02, 7.368067593183465e-02, 2.223136925775629e-01, 1.044050469905139e+00, -7.437639244859106e+00, -7.718112113337914e+03, -2.379407938528423e+07, -1.549429625825200e+12]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.337138715799271e-01, 1.431687516020437e-01, 1.497308896234543e-01, 1.542774166825559e-01, 1.574166069859693e-01, 1.595706600391999e-01, 1.610381456969745e-01, 1.620608149204731e-01, 1.629974454868292e-01, 1.652740685934439e-01, 1.754454683899215e-01, 1.749670392179082e-01, 1.632585762726997e-01, 1.635341530053675e-01, 1.652979583647690e-01, 1.711146459454529e-01, 2.109825604095805e-01, 6.924824565956484e-01, 1.356791779881140e+01, 1.164560213246205e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

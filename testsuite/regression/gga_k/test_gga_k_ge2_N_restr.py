
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_ge2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ge2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.393481253341285e+01, 9.028127424451924e+01, 8.528589945984854e+01, 7.860544611180497e+01, 6.995026334884317e+01, 5.923270625861095e+01, 4.678777888900172e+01, 3.359153169432555e+01, 2.126798622026458e+01, 1.156506958850783e+01, 5.155721281255854e+00, 2.190979090673431e+00, 1.621737749962888e+00, 1.091579572313055e+00, 5.561380134276687e-01, 2.310328103760473e-01, 1.066033205280535e-01, 7.471913642671352e-02, 6.710076049312787e-02, 6.380509700108156e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_ge2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ge2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.493301185491435e+02, 1.432550140922289e+02, 1.349501844855965e+02, 1.238467406124328e+02, 1.094664427369160e+02, 9.166933747596332e+01, 7.102221802353407e+01, 4.916843754416290e+01, 2.887944160560154e+01, 1.341995722155632e+01, 5.347064349514571e+00, 3.372161670707774e+00, 2.611974202582355e+00, 1.644276013006858e+00, 7.068921042743344e-01, 1.622493425774317e-01, -3.095611856645679e-02, -6.697200775475018e-02, -6.676869345014290e-02, -6.380103735044018e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_ge2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ge2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.755400412590111e-05, 8.245023994086240e-05, 9.003072964974582e-05, 1.021503305061066e-04, 1.224416477279970e-04, 1.587379625383357e-04, 2.301178285455504e-04, 3.908345992127691e-04, 8.286106123478631e-04, 2.356154442768714e-03, 8.645034528253354e-03, 2.242556589178139e-02, 3.377859053771388e-02, 6.502550454335763e-02, 2.073017288999063e-01, 1.193073298577454e+00, 1.414276029841669e+01, 4.315313285405495e+02, 4.862782240123171e+04, 3.597414593058018e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

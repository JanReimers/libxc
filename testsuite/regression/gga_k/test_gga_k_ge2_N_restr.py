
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.393481253341290e+01, 9.028127424451927e+01, 8.528589945984857e+01, 7.860544611180499e+01, 6.995026334884317e+01, 5.923270625861095e+01, 4.678777888900174e+01, 3.359153169432554e+01, 2.126798622026458e+01, 1.156506958850783e+01, 5.155721281255856e+00, 2.190979090673432e+00, 1.621737749962888e+00, 1.091579572313055e+00, 5.561380134276690e-01, 2.310328103760474e-01, 1.066033205280535e-01, 7.471913642671357e-02, 6.710076049312787e-02, 6.380509700108158e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.493301185491435e+02, 1.432550140922289e+02, 1.349501844855965e+02, 1.238467406124328e+02, 1.094664427369160e+02, 9.166933747596332e+01, 7.102221802353409e+01, 4.916843754416288e+01, 2.887944160560155e+01, 1.341995722155632e+01, 5.347064349514573e+00, 3.372161670707775e+00, 2.611974202582356e+00, 1.644276013006858e+00, 7.068921042743347e-01, 1.622493425774318e-01, -3.095611856645669e-02, -6.697200775475001e-02, -6.676869345014265e-02, -6.380103735044007e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([7.755400412590111e-05, 8.245023994086244e-05, 9.003072964974586e-05, 1.021503305061066e-04, 1.224416477279970e-04, 1.587379625383358e-04, 2.301178285455507e-04, 3.908345992127692e-04, 8.286106123478635e-04, 2.356154442768715e-03, 8.645034528253354e-03, 2.242556589178138e-02, 3.377859053771389e-02, 6.502550454335768e-02, 2.073017288999064e-01, 1.193073298577454e+00, 1.414276029841669e+01, 4.315313285405495e+02, 4.862782240123166e+04, 3.597414593058018e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

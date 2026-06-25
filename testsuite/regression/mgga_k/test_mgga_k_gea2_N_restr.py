
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_k_gea2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_gea2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.386841523673934e+02, -2.001372470236062e+02, -1.063120099926590e+02, -4.435287003178908e+01, -5.387353520209165e+00, 1.685006828890989e+01, 2.709957956394386e+01, 2.940681512429794e+01, 2.754110378134326e+01, 2.442877206198565e+01, 1.855801913527933e+01, 5.495795824661359e+00, 1.040260074040781e+00, 1.052538829040109e+00, 1.015784129451173e+00, 8.934075670226327e-01, 8.232647558565596e-01, 7.886012831121798e-01, 7.695092523802780e-01, 7.603747199823222e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_k_gea2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_gea2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.493301185491433e+02, 1.432550140922289e+02, 1.349501844855965e+02, 1.238467406124328e+02, 1.094664427369160e+02, 9.166933747596332e+01, 7.102221802353409e+01, 4.916843754416288e+01, 2.887944160560155e+01, 1.341995722155631e+01, 5.347064349514575e+00, 3.372161670707774e+00, 2.611974202582355e+00, 1.644276013006859e+00, 7.068921042743345e-01, 1.622493425774318e-01, -3.095611856645664e-02, -6.697200775474987e-02, -6.676869345014236e-02, -6.380103735043985e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_gea2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_gea2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.755400412590113e-05, 8.245023994086244e-05, 9.003072964974587e-05, 1.021503305061066e-04, 1.224416477279970e-04, 1.587379625383358e-04, 2.301178285455507e-04, 3.908345992127692e-04, 8.286106123478635e-04, 2.356154442768715e-03, 8.645034528253355e-03, 2.242556589178139e-02, 3.377859053771390e-02, 6.502550454335768e-02, 2.073017288999063e-01, 1.193073298577454e+00, 1.414276029841669e+01, 4.315313285405496e+02, 4.862782240123167e+04, 3.597414593058018e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_gea2_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_gea2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.666666666666667e-01, 1.666666666666667e-01, 1.666666666666666e-01, 1.666666666666667e-01, 1.666666666666666e-01, 1.666666666666666e-01, 1.666666666666667e-01, 1.666666666666666e-01, 1.666666666666667e-01, 1.666666666666667e-01, 1.666666666666667e-01, 1.666666666666667e-01, 1.666666666666666e-01, 1.666666666666667e-01, 1.666666666666667e-01, 1.666666666666666e-01, 1.666666666666667e-01, 1.666666666666667e-01, 1.666666666666667e-01, 1.666666666666667e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

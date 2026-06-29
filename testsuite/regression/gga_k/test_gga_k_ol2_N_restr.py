
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_ol2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ol2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.457479601343071e+01, 9.089674864541341e+01, 8.586776177776153e+01, 7.914216892051721e+01, 7.042816656118185e+01, 5.963721086735148e+01, 4.710619586444998e+01, 3.381752868563205e+01, 2.140656408806255e+01, 1.163492190636918e+01, 5.185216750657014e+00, 2.205931050802841e+00, 1.632698836941852e+00, 1.098993452649804e+00, 5.596496824766799e-01, 2.321461100519610e-01, 1.068201387237636e-01, 7.474149535125726e-02, 6.710172150023455e-02, 6.380510875758257e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_ol2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ol2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.503185690655311e+02, 1.442069270613129e+02, 1.358518633969695e+02, 1.246807217584016e+02, 1.102117867617079e+02, 9.230336048154395e+01, 7.152456453107236e+01, 4.952788700707577e+01, 2.910193390504079e+01, 1.353314848182669e+01, 5.395030716096868e+00, 3.395646377840255e+00, 2.628692565996806e+00, 1.655996639199576e+00, 7.125576211431400e-01, 1.640713253458034e-01, -3.059775034457925e-02, -6.693484677547953e-02, -6.676709273157921e-02, -6.380101775760307e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_ol2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ol2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.839295297141328e-05, 8.329462903037711e-05, 9.088299630464609e-05, 1.030140017900538e-04, 1.233217920891456e-04, 1.596417752474994e-04, 2.310554591967627e-04, 3.918213494582999e-04, 8.296794093648426e-04, 2.357453922080671e-03, 8.648211354579546e-03, 2.254073298533247e-02, 3.435447611739220e-02, 6.526173532075802e-02, 2.074781812830804e-01, 1.193252773043454e+00, 1.414296335693068e+01, 4.315315626555391e+02, 4.862782266259394e+04, 3.597414593086165e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

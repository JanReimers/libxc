
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_ksdt_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_ksdt", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.827033487802812e+00, -1.286785660717744e+00, -3.387307500284903e-01, -1.749586267805741e-01, -7.322549614722122e-02, -1.822973608105485e-02, -3.732173436613069e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_ksdt_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_ksdt", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.413625698255542e+00, -2.415829141084893e+00, -1.696214644944736e+00, -1.697614596863867e+00, -4.420131768718251e-01, -4.418808149844936e-01, -2.301509234089560e-01, -1.630325399335212e-01, -9.613112992523742e-02, -7.979903551444988e-02, -2.385720871980995e-02, -2.384878127472673e-02, -4.924652137830778e-04, -5.052184189680482e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

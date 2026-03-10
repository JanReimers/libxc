
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_rae_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_rae", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.064414213916569e-01, -7.389965589678722e-02, -1.774173512837068e-02, -9.619467641586912e-03, -3.814566167392489e-03, -6.986268584349988e-04, -1.304547457106963e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_rae_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_rae", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.418578999561978e-01, -1.419857177485235e-01, -9.849090612912034e-02, -9.857473594784751e-02, -2.366067473587059e-02, -2.365061251965596e-02, -1.282992835696369e-02, -8.890199551845838e-04, -5.086089084902361e-03, -2.819561280903871e-05, -9.348649285146797e-04, -9.280655809191299e-04, -1.883304965351521e-05, -1.338857764740941e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

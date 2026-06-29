
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_br78_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_br78", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.345840948354759e-02, -7.303773542466573e-02, -7.242682304970627e-02, -7.153638922478561e-02, -7.023238978054712e-02, -6.831182352961597e-02, -6.546637134665670e-02, -6.123558463544336e-02, -5.498608931533935e-02, -4.613173921660569e-02, -3.557029846287118e-02, -2.860484610209761e-02, -2.588092325960249e-02, -2.189519066401845e-02, -1.597679369042366e-02, -9.578837348465508e-03, -4.435017379505069e-03, -1.462552559805398e-03, -3.062833274691171e-04, -3.395603489238692e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_br78_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_br78", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.029917496706561e-02, -7.993979693008708e-02, -7.941583924017813e-02, -7.864777450425768e-02, -7.751362173614532e-02, -7.582295925783293e-02, -7.327377943710998e-02, -6.938561056073347e-02, -6.342803879428986e-02, -5.454997644464397e-02, -4.328970976310918e-02, -3.546415909168108e-02, -3.231757912219393e-02, -2.762595159834573e-02, -2.046769813446334e-02, -1.247174714270621e-02, -5.849037636164964e-03, -1.943075353572599e-03, -4.080710129700610e-04, -4.527094283960987e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

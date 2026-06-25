
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_lda_x_erf_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_x_erf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.996204656951632e+00, -3.912162884895518e+00, -3.794385587237462e+00, -3.631205097894616e+00, -3.408791562687063e+00, -3.112664141713843e+00, -2.731343364998073e+00, -2.263122667627946e+00, -1.726293964667656e+00, -1.172580135447344e+00, -7.075808640278186e-01, -4.765128501537604e-01, -3.985124645308376e-01, -2.952583800662173e-01, -1.642597865001659e-01, -5.568006414453748e-02, -7.397538324971822e-03, -2.764037333898627e-04, -2.490747481877674e-06, -3.369152819605851e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_lda_x_erf_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_x_erf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.383049308581955e+00, -5.270959763231550e+00, -5.113873511066430e+00, -4.896225337267332e+00, -4.599561925723752e+00, -4.204552593866575e+00, -3.695850342233241e+00, -3.071100867251160e+00, -2.354529335294233e+00, -1.614742761541356e+00, -9.919897247929250e-01, -6.809994635403265e-01, -5.754570130765001e-01, -4.348771784958363e-01, -2.534987002113978e-01, -9.477015490899322e-02, -1.411766112813328e-02, -5.498763488330654e-04, -4.980346939174938e-06, -6.738286642713447e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

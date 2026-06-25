
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_karasiev_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_karasiev", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.172577953896510e-01, -1.166571808975035e-01, -1.157953751861201e-01, -1.145602575146513e-01, -1.127932635542866e-01, -1.102721204155070e-01, -1.066896117939470e-01, -1.016316450864745e-01, -9.457159979270102e-02, -8.495191279901630e-02, -7.227275788480927e-02, -5.828141483150254e-02, -5.448088604206806e-02, -5.063534676701330e-02, -4.266872972533108e-02, -3.159845812176166e-02, -1.926782724025918e-02, -8.504917273103135e-03, -2.186019510477490e-03, -2.581096662884453e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_karasiev_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_karasiev", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.270723900908375e-01, -1.270747367591766e-01, -1.264602654674328e-01, -1.264652466165029e-01, -1.255806632445786e-01, -1.255913563749507e-01, -1.243171513870718e-01, -1.243404840611663e-01, -1.225027791166647e-01, -1.225549102875774e-01, -1.198973997171056e-01, -1.200179528000591e-01, -1.161512009643024e-01, -1.164443513366820e-01, -1.107340175150276e-01, -1.115012557658073e-01, -1.027515863171353e-01, -1.049842059735637e-01, -9.035225851271510e-02, -9.781355520605697e-02, -7.013786896716169e-02, -9.685761900393507e-02, -5.136514668292650e-02, -1.107605160388962e-01, -4.803878729876399e-02, -1.083957397321824e-01, -4.505138976174280e-02, -9.842271715515580e-02, -3.838283462069001e-02, -8.665153846578091e-02, -2.913541351659524e-02, -7.154338394117331e-02, -1.891788190454721e-02, -5.169264620072610e-02, -9.389485493530723e-03, -2.775530341677200e-02, -2.723921198571338e-03, -8.291746800010928e-03, -3.396826184714344e-04, -1.081989700853881e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

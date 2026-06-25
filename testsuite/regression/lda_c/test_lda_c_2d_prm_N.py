
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_2d_prm_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_2d_prm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.137474021866731e-01, -1.137046091205092e-01, -1.136408406451444e-01, -1.135443479562228e-01, -1.133951063481955e-01, -1.131569684022684e-01, -1.127598074731726e-01, -1.120551123775556e-01, -1.106959850263668e-01, -1.078176033021264e-01, -1.018107731504665e-01, -9.497875974991007e-02, -9.127966101239207e-02, -8.436223738862431e-02, -6.941127940917015e-02, -4.419114570847348e-02, -1.743882550826534e-02, -3.583117554848605e-03, -3.468703820166800e-04, -1.278843990949692e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_2d_prm_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_2d_prm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.144359818548618e-01, -1.144359818548618e-01, -1.144141310519390e-01, -1.144141310519390e-01, -1.143815440633479e-01, -1.143815440633479e-01, -1.143321755257141e-01, -1.143321755257141e-01, -1.142556793847150e-01, -1.142556793847150e-01, -1.141332658362831e-01, -1.141332658362831e-01, -1.139281404794342e-01, -1.139281404794342e-01, -1.135611861616186e-01, -1.135611861616186e-01, -1.128425180742721e-01, -1.128425180742721e-01, -1.112720384457685e-01, -1.112720384457685e-01, -1.077754906297417e-01, -1.077754906297417e-01, -1.034251446671355e-01, -1.034251446671355e-01, -1.008994662292978e-01, -1.008994662292978e-01, -9.584991884827089e-02, -9.584991884827089e-02, -8.346561023300168e-02, -8.346561023300168e-02, -5.801582484312838e-02, -5.801582484312838e-02, -2.488776604487963e-02, -2.488776604487963e-02, -5.321427254712754e-03, -5.321427254712754e-03, -5.198073893505437e-04, -5.198073893505437e-04, -1.918198282425570e-05, -1.918198282425570e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

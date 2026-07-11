
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_rpaf_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rpaf", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.264533705252501e-02, -4.280434157082551e-02, -4.303508737907215e-02, -4.337128948089489e-02, -4.386407006102321e-02, -4.459287269917905e-02, -4.568577288007425e-02, -4.736068631723745e-02, -5.001560880929276e-02, -5.441038481462238e-02, -6.150626906749891e-02, -6.839124320584872e-02, -7.194022494454469e-02, -7.853566430070090e-02, -9.368927967642485e-02, -1.271150227120226e-01, -1.816330281910274e-01, -1.349556578656086e-01, -3.469386923625743e-02, -1.426788856699802e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_rpaf_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rpaf", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.005867666968793e-02, -4.019644683623970e-02, -4.039600638427849e-02, -4.068598474617495e-02, -4.110933944906985e-02, -4.173184018311487e-02, -4.265732578092803e-02, -4.405743599763207e-02, -4.623345992504558e-02, -4.972895741913515e-02, -5.514361212687659e-02, -6.020800711940573e-02, -6.277314811292849e-02, -6.749887451878012e-02, -7.838582601364311e-02, -1.043988099754570e-01, -1.674919683972633e-01, -1.676106329283536e-01, -4.323553899426263e-02, -1.525190552619847e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_lda_c_rpaf_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rpaf", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.252423178159426e-05, 1.340389063464538e-05, 1.477872059802626e-05, 1.700729063430739e-05, 2.081483339763421e-05, 2.783326719236775e-05, 4.227234712788312e-05, 7.710271941275817e-05, 1.827747888581300e-04, 6.207061573849164e-04, 2.958106456162572e-03, 9.595141053560029e-03, 1.604833726093062e-02, 3.692100162831650e-02, 1.661696809287857e-01, 1.658165359510759e+00, 2.820945601325394e+01, -9.822330325218339e+02, -4.221652577990011e+04, -2.969532209399403e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_rpa_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rpa", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.207970908700662e-01, -1.202277145116027e-01, -1.194112988314625e-01, -1.182424061725456e-01, -1.165725791484686e-01, -1.141950682773660e-01, -1.108269094717897e-01, -1.060925481717893e-01, -9.952882151922264e-02, -9.072525496663868e-02, -8.032769580897052e-02, -7.306380269472626e-02, -7.001322570678439e-02, -6.518017074658293e-02, -5.649786812305936e-02, -4.114845723640428e-02, -5.352795848954997e-04, 2.147317147407939e-01, 2.251313857853904e+00, 3.656348636015714e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_rpa_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rpa", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.301049821550780e-01, -1.301049821550780e-01, -1.295206542214551e-01, -1.295206542214551e-01, -1.286824659077242e-01, -1.286824659077242e-01, -1.274817064854913e-01, -1.274817064854913e-01, -1.257649121564299e-01, -1.257649121564299e-01, -1.233175256004375e-01, -1.233175256004375e-01, -1.198441490954935e-01, -1.198441490954935e-01, -1.149491453773993e-01, -1.149491453773993e-01, -1.081377277959407e-01, -1.081377277959407e-01, -9.896054322378502e-02, -9.896054322378502e-02, -8.809553912890597e-02, -8.809553912890597e-02, -8.055336589092138e-02, -8.055336589092138e-02, -7.742358973522984e-02, -7.742358973522984e-02, -7.254895298102959e-02, -7.254895298102959e-02, -6.422318603632009e-02, -6.422318603632009e-02, -5.157202099990488e-02, -5.157202099990488e-02, -2.646379685044773e-02, -2.646379685044773e-02, 8.907547644786007e-02, 8.907547644786007e-02, 1.239035108992053e+00, 1.239035108992053e+00, 2.186340579631004e+01, 2.186340579631004e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

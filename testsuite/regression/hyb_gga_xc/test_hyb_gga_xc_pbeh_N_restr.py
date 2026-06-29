
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_pbeh_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbeh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.291768608759590e+00, -3.229439657497675e+00, -3.142150410877789e+00, -3.021336831431602e+00, -2.856936045272619e+00, -2.638614842185153e+00, -2.358663125070835e+00, -2.017174736766623e+00, -1.628629486984346e+00, -1.222505692314399e+00, -8.233037453113852e-01, -5.413824640320190e-01, -4.745677901367357e-01, -3.907359455449081e-01, -2.812524147534909e-01, -1.766796741338456e-01, -9.095309414006805e-02, -3.141169910300050e-02, -6.577085861267767e-03, -7.276212804627280e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_pbeh_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbeh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.166528436273325e+00, -4.079742201681841e+00, -3.958020451705325e+00, -3.789177600921128e+00, -3.558660662061055e+00, -3.251033295013697e+00, -2.853782796378190e+00, -2.365128727253992e+00, -1.808894456909040e+00, -1.259848447227434e+00, -8.309642118198161e-01, -6.881459996234687e-01, -6.191358657897887e-01, -4.952820326588486e-01, -3.311035930643103e-01, -1.860652862270772e-01, -1.042492956685320e-01, -4.092115722192734e-02, -8.759631487259634e-03, -9.701477135404899e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_pbeh_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbeh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.169810085802966e-06, -2.356948683467476e-06, -2.653476723231041e-06, -3.143358239358591e-06, -4.002063540769878e-06, -5.638283108769141e-06, -9.139277966247010e-06, -1.790022734420095e-05, -4.463967175991417e-05, -1.468523104349116e-04, -7.001942852747929e-04, -1.752263636018011e-03, -3.071635086479649e-04, -5.889650109694633e-03, -3.604463090760798e-02, -2.563799556643702e-01, -1.146581778892475e+00, -2.163692683271887e+00, -2.672517838937031e+00, -2.958764738177217e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

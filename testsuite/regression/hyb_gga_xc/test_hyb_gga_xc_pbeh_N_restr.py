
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.291768608759590e+00, -3.229439657497676e+00, -3.142150410877790e+00, -3.021336831431602e+00, -2.856936045272619e+00, -2.638614842185154e+00, -2.358663125070836e+00, -2.017174736766623e+00, -1.628629486984347e+00, -1.222505692314398e+00, -8.233037453113854e-01, -5.413824640320190e-01, -4.745677901367357e-01, -3.907359455449081e-01, -2.812524147534909e-01, -1.766796741338456e-01, -9.095309414006805e-02, -3.141169910300050e-02, -6.577085861267771e-03, -7.276212804627286e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.166528436273325e+00, -4.079742201681842e+00, -3.958020451705325e+00, -3.789177600921128e+00, -3.558660662061057e+00, -3.251033295013697e+00, -2.853782796378191e+00, -2.365128727253992e+00, -1.808894456909040e+00, -1.259848447227434e+00, -8.309642118198163e-01, -6.881459996234688e-01, -6.191358657897890e-01, -4.952820326588487e-01, -3.311035930643103e-01, -1.860652862270772e-01, -1.042492956685320e-01, -4.092115722192734e-02, -8.759631487259625e-03, -9.701477135404893e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.169810085802965e-06, -2.356948683467477e-06, -2.653476723231041e-06, -3.143358239358587e-06, -4.002063540769880e-06, -5.638283108769141e-06, -9.139277966247010e-06, -1.790022734420096e-05, -4.463967175991417e-05, -1.468523104349116e-04, -7.001942852747932e-04, -1.752263636018010e-03, -3.071635086479702e-04, -5.889650109694625e-03, -3.604463090760799e-02, -2.563799556643702e-01, -1.146581778892474e+00, -2.163692683271913e+00, -2.672517838937745e+00, -2.958764738570962e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

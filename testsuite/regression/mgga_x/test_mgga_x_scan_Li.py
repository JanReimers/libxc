
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_scan_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_scan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.037410945304787e+00, -1.413071609489060e+00, -3.260950376753207e-01, -1.840457959428116e-01, -7.184056186855331e-02, -5.937158472811078e-03, -2.193682702829748e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_scan_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_scan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.672608816000404e+00, -2.675091757507745e+00, -1.830982200031653e+00, -1.832651562064705e+00, -2.608845187582385e-01, -3.099474785811607e-01, -2.432148045416103e-01, 1.887701663494568e+00, -8.234706980260580e-02, 7.274271884322749e+00, -9.521286809595743e-03, 1.874986943534785e+00, -4.692758855616772e-05, 7.511557681846270e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_scan_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_scan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.073703770459847e-04, 0.000000000000000e+00, -2.066203958803648e-04, -8.120829601150528e-04, 0.000000000000000e+00, -8.085213327197896e-04, -2.530726233237065e-01, 0.000000000000000e+00, -1.858831177530912e-01, -3.311990934301650e+00, 0.000000000000000e+00, -4.860816314659581e+04, -9.044716184138640e+01, 0.000000000000000e+00, -1.475263471156671e+10, 2.043279899229183e+01, 0.000000000000000e+00, -4.135922010227406e+04, 3.271621456622517e+04, 0.000000000000000e+00, -1.452382626820667e+11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_scan_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_scan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.113644929835755e-02, 1.112620842050660e-02, 1.489543910846032e-02, 1.487085220818615e-02, 6.377943703150708e-02, 4.764894994054759e-02, 1.293931624782594e-01, 6.211671012044248e-01, 2.335477623312417e-01, 6.010756650122577e+00, 2.011490007075794e-11, 6.012941965511002e-01, 2.422576971428647e-23, 6.335760562557087e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

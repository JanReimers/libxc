
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_1d_ehwlrg_3_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_1d_ehwlrg_3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.612007407348588e+05, -3.076827994562337e+05, -2.443514248797130e+05, -1.754836346454448e+05, -1.090977397963004e+05, -5.516608736413134e+04, -2.075403588908708e+04, -5.110756844935691e+03, -6.832262494520934e+02, -3.775072382991046e+01, -9.878017640127406e-01, -3.470397538858845e-01, -3.060612380146038e-01, -2.430224376946472e-01, -1.382816937521251e-01, -5.030021065016065e-02, -1.125264236949144e-02, -1.400058040297750e-03, -7.843646883194910e-05, -1.394323997539597e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_1d_ehwlrg_3_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_1d_ehwlrg_3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.307248317195834e+06, -1.307248317195834e+06, -1.113735434159084e+06, -1.113735434159084e+06, -8.847101797428913e+05, -8.847101797428913e+05, -6.356151314667708e+05, -6.356151314667708e+05, -3.954212785322611e+05, -3.954212785322611e+05, -2.001833845272623e+05, -2.001833845272623e+05, -7.548482986276891e+04, -7.548482986276891e+04, -1.868409931429329e+04, -1.868409931429329e+04, -2.531772260731335e+03, -2.531772260731335e+03, -1.454781824697962e+02, -1.454781824697962e+02, -3.204339369447436e+00, -3.204339369447436e+00, -4.683664876246376e-01, -4.683664876246376e-01, -3.982484113534388e-01, -3.982484113534388e-01, -3.425412993522597e-01, -3.425412993522597e-01, -2.132857135736945e-01, -2.132857135736945e-01, -8.038396204704640e-02, -8.038396204704640e-02, -1.810541865031968e-02, -1.810541865031968e-02, -2.254047213704095e-03, -2.254047213704095e-03, -1.262826918348323e-04, -1.262826918348323e-04, -2.244861635486449e-06, -2.244861635486449e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

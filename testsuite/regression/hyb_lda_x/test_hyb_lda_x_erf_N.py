
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_lda_x_erf_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_x_erf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.996204657088654e+00, -3.912162885506898e+00, -3.794385590015967e+00, -3.631205110863822e+00, -3.408791625632623e+00, -3.112664465258388e+00, -2.731345175551904e+00, -2.263134167033607e+00, -1.726382001955308e+00, -1.173445316215200e+00, -7.171268928689423e-01, -5.165901085421436e-01, -4.379596418883437e-01, -3.247655727084586e-01, -1.860519897744781e-01, -6.912168850610283e-02, -1.105904004771706e-02, -4.865356926790459e-04, -4.784586868730252e-06, -6.680850995279978e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_lda_x_erf_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_x_erf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.383071822772162e+00, -5.383026794209105e+00, -5.271006837161917e+00, -5.270912688486261e+00, -5.113972401771498e+00, -5.113774616657900e+00, -4.896434531193096e+00, -4.896016126055441e+00, -4.600009049031318e+00, -4.599114718522468e+00, -4.205523210430483e+00, -4.203581546115816e+00, -3.698007753033788e+00, -3.693690518835307e+00, -3.076073008772982e+00, -3.066113406448508e+00, -2.366624272229472e+00, -2.342317177264647e+00, -1.646165662181093e+00, -1.582168687877880e+00, -1.071557440122029e+00, -8.996038263757559e-01, -8.076691926091566e-01, -4.967552149911698e-01, -6.915393602948370e-01, -4.022331202602761e-01, -5.250467590125121e-01, -3.027400871662062e-01, -3.161408317669107e-01, -1.607359511387162e-01, -1.293179706174583e-01, -4.493312109654660e-02, -2.301087582032108e-02, -3.728205447120703e-03, -1.022539293691464e-03, -6.694735769089506e-05, -9.756635218744290e-06, -1.991286539004680e-07, -1.341881676450707e-08, -5.766894413571292e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.996204657088654e+00, -3.912162885506897e+00, -3.794385590015966e+00, -3.631205110863821e+00, -3.408791625632622e+00, -3.112664465258387e+00, -2.731345175551903e+00, -2.263134167033606e+00, -1.726382001955307e+00, -1.173445316215200e+00, -7.171268928689423e-01, -5.165901085421434e-01, -4.379596418883436e-01, -3.247655727084585e-01, -1.860519897744781e-01, -6.912168850610280e-02, -1.105904004771706e-02, -4.865356926790518e-04, -4.784586868730255e-06, -6.680850995279980e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.383071822772163e+00, -5.383026794209104e+00, -5.271006837161917e+00, -5.270912688486259e+00, -5.113972401771497e+00, -5.113774616657899e+00, -4.896434531193094e+00, -4.896016126055440e+00, -4.600009049031318e+00, -4.599114718522467e+00, -4.205523210430481e+00, -4.203581546115815e+00, -3.698007753033787e+00, -3.693690518835306e+00, -3.076073008772981e+00, -3.066113406448506e+00, -2.366624272229471e+00, -2.342317177264646e+00, -1.646165662181093e+00, -1.582168687877879e+00, -1.071557440122029e+00, -8.996038263757560e-01, -8.076691926091564e-01, -4.967552149911696e-01, -6.915393602948368e-01, -4.022331202602762e-01, -5.250467590125120e-01, -3.027400871662060e-01, -3.161408317669107e-01, -1.607359511387161e-01, -1.293179706174582e-01, -4.493312109654657e-02, -2.301087582032109e-02, -3.728205447120710e-03, -1.022539293691495e-03, -6.694735769089511e-05, -9.756635218744293e-06, -1.991286539004706e-07, -1.341881676450708e-08, -5.766894413571126e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

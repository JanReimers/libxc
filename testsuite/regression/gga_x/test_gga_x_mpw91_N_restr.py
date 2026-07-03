
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_mpw91_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_mpw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.324563281213553e+00, -4.242839065344813e+00, -4.128412544192884e+00, -3.970088368557072e+00, -3.754736364158608e+00, -3.468915182947925e+00, -3.102652910896710e+00, -2.656124161050041e+00, -2.148021605465296e+00, -1.616676492978503e+00, -1.087898239257046e+00, -6.684165581534929e-01, -5.650584802457354e-01, -4.750194071843797e-01, -3.509585143166794e-01, -2.316462801100431e-01, -1.356050697271423e-01, -3.564838234739412e-02, -6.867002892365133e-04, -1.685628471126912e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_mpw91_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_mpw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.377969830234834e+00, -5.264322494628232e+00, -5.105051871448381e+00, -4.884382650753502e+00, -4.583639186192514e+00, -4.183364771418168e+00, -3.668535273339269e+00, -3.038649522732926e+00, -2.324315773411828e+00, -1.609596589756701e+00, -1.038183402377965e+00, -8.014184392241315e-01, -7.145514079084629e-01, -5.575199291107323e-01, -3.651166284321695e-01, -2.025059009017379e-01, -1.233796116159948e-01, -9.147706619372957e-02, -2.528655993838898e-03, -6.139453824223989e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_mpw91_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_mpw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.164394534802112e-06, -4.489485728482055e-06, -5.000306814100011e-06, -5.834197365088397e-06, -7.271426966148576e-06, -9.946232643604614e-06, -1.549028199244063e-05, -2.882763607238194e-05, -6.809778974868223e-05, -2.197027553761409e-04, -1.098266746298279e-03, -7.206127127930588e-03, -1.443690125477832e-02, -2.817618113777082e-02, -9.689086290939142e-02, -5.695118052127713e-01, -3.892944118161318e+00, 9.902685011187235e+01, 4.391821660294631e+02, 8.228940294917579e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

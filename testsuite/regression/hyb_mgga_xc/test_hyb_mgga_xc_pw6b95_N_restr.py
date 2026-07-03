
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_pw6b95_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pw6b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.196851582037303e+00, -3.137877381207744e+00, -3.055289550625955e+00, -2.940986495617814e+00, -2.785441926495614e+00, -2.578840966444461e+00, -2.313723715355444e+00, -1.989595840561778e+00, -1.618505833552486e+00, -1.225594025228992e+00, -8.326569606309492e-01, -5.550270039305609e-01, -4.560880156607213e-01, -3.780547903798759e-01, -2.796863613649739e-01, -1.817289451250770e-01, -9.890420597270978e-02, -1.812897559710404e-02, -2.265616580797725e-04, -3.814467425634243e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_pw6b95_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pw6b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.930638834374723e+00, -3.848906559859176e+00, -3.734390609478052e+00, -3.575786334841562e+00, -3.359749779114867e+00, -3.072468660523993e+00, -2.703494569661079e+00, -2.253100649962820e+00, -1.744043780736301e+00, -1.235632660818063e+00, -8.261424835703538e-01, -6.749034904976086e-01, -5.629533455042999e-01, -4.495758095423678e-01, -3.062721607093146e-01, -1.787598782632224e-01, -1.108713855904541e-01, -5.720384446023715e-02, -8.905413680878261e-04, -1.476588151687394e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pw6b95_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pw6b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.253460356827004e-06, -3.500229101847550e-06, -3.886980095776878e-06, -4.515998712555843e-06, -5.594400310866785e-06, -7.586281705672527e-06, -1.167050048649551e-05, -2.134362553626712e-05, -4.916135638660268e-05, -1.525817693134548e-04, -7.043718585568483e-04, 1.530019695795464e-03, -1.630420888374040e-03, -1.222757851156731e-02, -5.079705758382110e-02, -3.145316678929848e-01, -1.371466544433265e+00, 7.451629476419039e+01, 1.603311256488462e+02, 2.048116205963173e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pw6b95_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pw6b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.439871863775735e-04, -3.491701049540032e-04, -3.563827750523077e-04, -3.661907350190002e-04, -3.789371662026956e-04, -3.939330487087583e-04, -4.073302515039008e-04, -4.078253189065845e-04, -3.745474769169067e-04, -3.076467701960112e-04, -4.161102836476066e-04, -6.072659598200788e-03, -1.233129715107278e-02, -8.867015282966115e-03, -5.352244999550139e-03, -2.065686157683479e-03, -3.635464995562677e-04, -2.277488878666454e-05, -3.457482984743095e-07, -6.761068171679144e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

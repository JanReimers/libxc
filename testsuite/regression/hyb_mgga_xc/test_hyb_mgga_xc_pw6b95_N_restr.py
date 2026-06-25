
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.196851582037303e+00, -3.137877381207745e+00, -3.055289550625956e+00, -2.940986495617814e+00, -2.785441926495614e+00, -2.578840966444462e+00, -2.313723715355444e+00, -1.989595840561778e+00, -1.618505833552486e+00, -1.225594025228992e+00, -8.326569606309491e-01, -5.550270039305609e-01, -4.560880156607213e-01, -3.780547903798759e-01, -2.796863613649739e-01, -1.817289451250770e-01, -9.890420597270985e-02, -1.812897559710404e-02, -2.265616580797729e-04, -3.814467425633814e-07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.930638834374723e+00, -3.848906559859176e+00, -3.734390609478053e+00, -3.575786334841561e+00, -3.359749779114868e+00, -3.072468660523994e+00, -2.703494569661079e+00, -2.253100649962820e+00, -1.744043780736301e+00, -1.235632660818062e+00, -8.261424835703537e-01, -6.749034904976086e-01, -5.629533455042999e-01, -4.495758095423678e-01, -3.062721607093147e-01, -1.787598782632224e-01, -1.108713855904542e-01, -5.720384446023715e-02, -8.905413680878205e-04, -1.476588151687644e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.253460356827003e-06, -3.500229101847550e-06, -3.886980095776879e-06, -4.515998712555842e-06, -5.594400310866786e-06, -7.586281705672529e-06, -1.167050048649551e-05, -2.134362553626714e-05, -4.916135638660269e-05, -1.525817693134549e-04, -7.043718585568487e-04, 1.530019695795468e-03, -1.630420888374045e-03, -1.222757851156732e-02, -5.079705758382108e-02, -3.145316678929849e-01, -1.371466544433268e+00, 7.451629476419041e+01, 1.603311256488465e+02, 2.048116205964698e+02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.439871863775735e-04, -3.491701049540034e-04, -3.563827750523079e-04, -3.661907350190005e-04, -3.789371662026957e-04, -3.939330487087586e-04, -4.073302515039014e-04, -4.078253189065849e-04, -3.745474769169069e-04, -3.076467701960113e-04, -4.161102836476064e-04, -6.072659598200791e-03, -1.233129715107278e-02, -8.867015282966127e-03, -5.352244999550141e-03, -2.065686157683481e-03, -3.635464995562675e-04, -2.277488878666457e-05, -3.457482984743095e-07, -6.761068171679150e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

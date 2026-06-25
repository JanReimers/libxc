
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_th_fcfo_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th_fcfo", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.943322650105248e+00, -4.848188259191861e+00, -4.713472151188116e+00, -4.524409731206648e+00, -4.262959538764086e+00, -3.910132422940847e+00, -3.452949031183927e+00, -2.899264013650616e+00, -2.299776452845303e+00, -1.750834997797512e+00, -1.259951639094146e+00, -8.850053320496991e-01, -7.944980957865515e-01, -6.902385308787977e-01, -5.667178381829423e-01, -4.578659470592498e-01, -3.738628479228370e-01, -2.973272897692503e-01, -1.873095205459796e-01, 1.096453500840412e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_th_fcfo_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th_fcfo", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.705002285527149e+00, -6.596160934008727e+00, -6.438083285016724e+00, -6.208620964657357e+00, -5.877005139516180e+00, -5.403479975944599e+00, -4.744273804009787e+00, -3.869120897925042e+00, -2.801840937370134e+00, -1.705764532393687e+00, -1.069326264089875e+00, -1.079173600446519e+00, -9.856205576007847e-01, -7.957509904503379e-01, -5.683150160211202e-01, -3.703561418453894e-01, -2.324086192098997e-01, -1.587046257375817e-01, -1.753585569382642e-01, -4.548765488863101e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_th_fcfo_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th_fcfo", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.802626049836414e-06, 3.043180411828737e-06, 3.393895535519838e-06, 3.901241073760823e-06, 4.610860912956685e-06, 5.482147807045831e-06, 5.934043864144563e-06, 2.374913750575761e-06, -2.684487184447055e-05, -2.254119333456527e-04, -1.416437470161523e-03, -2.224146318636023e-03, -2.527078304061301e-03, -1.871751794835108e-02, -1.065265750876678e-01, -9.427681749392791e-01, -1.493456650141692e+01, -4.741837287501101e+02, -1.446726335065305e+04, 1.389823653206044e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

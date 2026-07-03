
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.943322650105248e+00, -4.848188259191860e+00, -4.713472151188118e+00, -4.524409731206649e+00, -4.262959538764083e+00, -3.910132422940848e+00, -3.452949031183928e+00, -2.899264013650615e+00, -2.299776452845305e+00, -1.750834997797513e+00, -1.259951639094145e+00, -8.850053320496989e-01, -7.944980957865511e-01, -6.902385308787975e-01, -5.667178381829420e-01, -4.578659470592496e-01, -3.738628479228367e-01, -2.973272897692500e-01, -1.873095205459796e-01, 1.096453500840416e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.705002285527153e+00, -6.596160934008722e+00, -6.438083285016733e+00, -6.208620964657358e+00, -5.877005139516160e+00, -5.403479975944591e+00, -4.744273804009794e+00, -3.869120897925038e+00, -2.801840937370139e+00, -1.705764532393693e+00, -1.069326264089873e+00, -1.079173600446519e+00, -9.856205576007846e-01, -7.957509904503370e-01, -5.683150160211201e-01, -3.703561418453896e-01, -2.324086192098995e-01, -1.587046257375819e-01, -1.753585569382644e-01, -4.548765488863109e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.802626049836414e-06, 3.043180411828730e-06, 3.393895535519858e-06, 3.901241073760898e-06, 4.610860912956814e-06, 5.482147807045831e-06, 5.934043864144496e-06, 2.374913750575951e-06, -2.684487184447136e-05, -2.254119333456527e-04, -1.416437470161525e-03, -2.224146318636024e-03, -2.527078304061332e-03, -1.871751794835110e-02, -1.065265750876680e-01, -9.427681749392792e-01, -1.493456650141691e+01, -4.741837287501099e+02, -1.446726335065298e+04, 1.389823653206046e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

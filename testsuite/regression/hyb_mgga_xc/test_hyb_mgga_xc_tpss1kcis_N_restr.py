
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_tpss1kcis_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpss1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.152893930196453e+00, -4.069433303786947e+00, -3.952440206948189e+00, -3.790288091866276e+00, -3.569171963588945e+00, -3.274617912200772e+00, -2.895254998889211e+00, -2.430344529506402e+00, -1.903163554912479e+00, -1.377197199474035e+00, -9.118606441803374e-01, -6.113865639661942e-01, -5.368713801795346e-01, -4.507271166382235e-01, -3.186412307932797e-01, -2.004218857382498e-01, -1.079910529102228e-01, -3.717385343591249e-02, -7.666171053900639e-03, -8.445170820969277e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_tpss1kcis_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpss1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.122686307054319e+00, -5.026163381685969e+00, -4.890748089841995e+00, -4.702775055328268e+00, -4.445667495177533e+00, -4.100927272062623e+00, -3.650158839321320e+00, -3.076725411998118e+00, -2.365721156986972e+00, -1.551480177258371e+00, -9.278872450585900e-01, -8.001475934166331e-01, -7.071711392385167e-01, -5.695692168764053e-01, -3.895451111438868e-01, -1.967501367006121e-01, -1.246080867082308e-01, -5.013300154300771e-02, -1.030192997705588e-02, -1.127212368859610e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_tpss1kcis_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpss1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.178456693662241e-05, -1.211449034870917e-05, -1.259559131084545e-05, -1.329938245482456e-05, -1.433144030564275e-05, -1.584851946542814e-05, -1.812586234190680e-05, -2.218826753516024e-05, -3.641019086223358e-05, -1.359093825638052e-04, -8.486357560582275e-04, 2.231460639285938e-04, -3.583761617771250e-03, -2.241946621656869e-02, -3.957862105612416e-02, -3.516472589158509e-01, -1.118244485873444e+00, 2.372487756291646e+00, 2.848806456816605e+01, 3.188101577179091e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_tpss1kcis_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpss1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.702485758710926e-02, 1.647210412736393e-02, 1.569746086131380e-02, 1.462423961709979e-02, 1.316255899769526e-02, 1.122449975379294e-02, 8.770418560700479e-03, 5.928899050018967e-03, 3.224702262187770e-03, 1.584504958159439e-03, 1.183577869262042e-03, -5.592273453247954e-04, 4.885150903671663e-03, 2.139871243909070e-02, 7.214818428290977e-03, -1.677240709952920e-03, -1.310079432911540e-03, -2.179035139851006e-04, -1.169363278767330e-05, -1.639251304250336e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_tw2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tw2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.451013986693879e+01, 9.084858274333646e+01, 8.584128512929996e+01, 7.914287183643893e+01, 7.046014413644025e+01, 5.969926700790702e+01, 4.718377089752544e+01, 3.386725601165215e+01, 2.133277365064438e+01, 1.131765352593920e+01, 4.922311881950900e+00, 2.208723371088754e+00, 1.629593317621704e+00, 1.100914448984673e+00, 5.531035999687232e-01, 1.991399961039340e-01, 4.449090366967672e-02, 4.831899104753849e-03, 2.087955761242814e-04, 2.553608726426886e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_tw2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tw2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.492206910557665e+02, 1.431690882861666e+02, 1.348991187583786e+02, 1.238480456135578e+02, 1.095478205681821e+02, 9.187605925144538e+01, 7.143087312414443e+01, 4.991022748579448e+01, 3.015193275770043e+01, 1.526218735108269e+01, 6.547798967475201e+00, 3.382755283949342e+00, 2.608482411890293e+00, 1.656506558118423e+00, 7.624139762525705e-01, 2.653754786373567e-01, 6.723094144284469e-02, 7.945500217075291e-03, 3.477717892033607e-04, 4.255979829003578e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_tw2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tw2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.901672646316298e-05, 9.423913792667391e-05, 1.022556717627225e-04, 1.149064642997963e-04, 1.356610774407141e-04, 1.715885447005510e-04, 2.384306703570866e-04, 3.746536432022450e-04, 6.816793817343874e-04, 1.448892485510973e-03, 4.410815772107691e-03, 2.394859598554249e-02, 3.993988793443731e-02, 6.626178436573350e-02, 1.502202882581019e-01, 3.562240559347861e-01, 4.691399881069928e-01, 2.426102116821348e-01, 6.012685858631212e-02, 7.339972523791000e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

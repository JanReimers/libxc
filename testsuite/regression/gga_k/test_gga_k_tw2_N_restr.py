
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.451013986693877e+01, 9.084858274333644e+01, 8.584128512929993e+01, 7.914287183643890e+01, 7.046014413644025e+01, 5.969926700790701e+01, 4.718377089752545e+01, 3.386725601165215e+01, 2.133277365064437e+01, 1.131765352593920e+01, 4.922311881950900e+00, 2.208723371088754e+00, 1.629593317621704e+00, 1.100914448984673e+00, 5.531035999687230e-01, 1.991399961039339e-01, 4.449090366967671e-02, 4.831899104753849e-03, 2.087955761242813e-04, 2.553608726426885e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.492206910557665e+02, 1.431690882861665e+02, 1.348991187583786e+02, 1.238480456135578e+02, 1.095478205681821e+02, 9.187605925144537e+01, 7.143087312414443e+01, 4.991022748579448e+01, 3.015193275770043e+01, 1.526218735108269e+01, 6.547798967475200e+00, 3.382755283949342e+00, 2.608482411890293e+00, 1.656506558118423e+00, 7.624139762525703e-01, 2.653754786373566e-01, 6.723094144284469e-02, 7.945500217075291e-03, 3.477717892033606e-04, 4.255979829003578e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.901672646316293e-05, 9.423913792667387e-05, 1.022556717627225e-04, 1.149064642997962e-04, 1.356610774407142e-04, 1.715885447005510e-04, 2.384306703570864e-04, 3.746536432022448e-04, 6.816793817343871e-04, 1.448892485510971e-03, 4.410815772107686e-03, 2.394859598554248e-02, 3.993988793443729e-02, 6.626178436573349e-02, 1.502202882581019e-01, 3.562240559347862e-01, 4.691399881069913e-01, 2.426102116821320e-01, 6.012685858628850e-02, 7.339972523698624e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

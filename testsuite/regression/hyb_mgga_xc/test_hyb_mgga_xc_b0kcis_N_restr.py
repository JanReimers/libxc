
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_b0kcis_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b0kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.339803349963003e+00, -3.277594781530809e+00, -3.190454301303832e+00, -3.069804138642231e+00, -2.905533631404107e+00, -2.687183834964303e+00, -2.406755791873216e+00, -2.063779020629747e+00, -1.672088254024132e+00, -1.262573205335690e+00, -8.639292460817021e-01, -5.938641039354691e-01, -5.221432722998559e-01, -4.219879888264033e-01, -3.060581826611168e-01, -1.971141384484144e-01, -1.174204508141821e-01, -6.956022207353735e-02, -4.392209902118654e-02, -3.043215685474630e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_b0kcis_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b0kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.238329865333876e+00, -4.151744347364970e+00, -4.030348369356394e+00, -3.862044396631734e+00, -3.632426809595472e+00, -3.326277094843846e+00, -2.931271176997158e+00, -2.445133808564891e+00, -1.887765661112618e+00, -1.321818782478453e+00, -8.835280037427625e-01, -7.560163979586128e-01, -6.835345909923509e-01, -5.401499162307843e-01, -3.661174592975940e-01, -2.059711261327842e-01, -9.108686241608768e-02, -3.563167267355755e-02, -1.225395572965083e-02, -4.980792385152826e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b0kcis_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b0kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.445009125075895e-07, -1.069376776852010e-06, -1.270148177305683e-06, -1.608299518213577e-06, -2.215905769470312e-06, -3.409463446200374e-06, -6.056202151702686e-06, -1.295892094250968e-05, -3.519600015074658e-05, -1.281666273869741e-04, -6.372295813194854e-04, -3.453052161475120e-04, 9.491410560054011e-03, 8.867794535663571e-03, -7.131714341696599e-03, -2.165108938060467e-01, -4.042452122489452e+00, -1.265167460785167e+02, -1.259516725826465e+04, -7.525980088816316e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b0kcis_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b0kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.424564139394505e-03, -2.387759966746699e-03, -2.335175521337322e-03, -2.260201565540826e-03, -2.153602924655914e-03, -2.002742218004946e-03, -1.791416808757578e-03, -1.502976908687372e-03, -1.134163917622195e-03, -7.334187031918580e-04, -4.785793640758211e-04, -7.585134701643175e-04, -6.232559866280994e-03, -1.813885721269351e-02, -1.521597407737525e-02, -7.992657840101811e-03, -2.676369734678751e-03, -4.358212994256357e-04, -2.338726571819777e-05, -3.278502608500840e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

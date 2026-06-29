
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_ityh_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ityh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.204635722584241e+00, -4.122695091599868e+00, -4.007946943242807e+00, -3.849137842858698e+00, -3.633039466467948e+00, -3.346035545232004e+00, -2.977823007079115e+00, -2.527915184171710e+00, -2.013702148352699e+00, -1.471991771776848e+00, -9.384600724796232e-01, -5.528591629206034e-01, -4.559329936735322e-01, -3.608187928630987e-01, -2.287499311283717e-01, -9.850332682779769e-02, -1.635694135635862e-02, -6.260656054790735e-04, -5.607332845846730e-06, -7.580656045803682e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_ityh_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ityh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.275761923230891e+00, -5.162369980857919e+00, -5.003474425455669e+00, -4.783360623225066e+00, -4.483448935490901e+00, -4.084437978193726e+00, -3.571556380580131e+00, -2.944689112089090e+00, -2.234839517584112e+00, -1.525581033139196e+00, -9.595075437312650e-01, -7.060122648646217e-01, -6.136571748236910e-01, -4.657640232766515e-01, -2.861875175232724e-01, -1.337415712403465e-01, -2.929787865004732e-02, -1.243046804799552e-03, -1.121341185720542e-05, -1.516130858030747e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_ityh_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ityh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.963929739543137e-06, -4.270421651374545e-06, -4.751481334669606e-06, -5.535491307715105e-06, -6.883393342102466e-06, -9.382380512111265e-06, -1.453077351989865e-05, -2.679337140081211e-05, -6.227500249088430e-05, -1.947423896192225e-04, -9.039439780388718e-04, -5.363120064753301e-03, -1.027738016127635e-02, -1.834469039377540e-02, -4.976364280022176e-02, -1.438035046999267e-01, -1.189515223486841e-01, -1.170426063575456e-02, -2.095943564654836e-04, -4.729014091447852e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

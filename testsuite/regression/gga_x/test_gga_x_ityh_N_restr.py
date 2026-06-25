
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.204635722584240e+00, -4.122695091599867e+00, -4.007946943242806e+00, -3.849137842858697e+00, -3.633039466467948e+00, -3.346035545232004e+00, -2.977823007079115e+00, -2.527915184171710e+00, -2.013702148352699e+00, -1.471991771776848e+00, -9.384600724796230e-01, -5.528591629206034e-01, -4.559329936735321e-01, -3.608187928630986e-01, -2.287499311283717e-01, -9.850332682779768e-02, -1.635694135635862e-02, -6.260656054790730e-04, -5.607332845846733e-06, -7.580656045803682e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.275761923230890e+00, -5.162369980857918e+00, -5.003474425455668e+00, -4.783360623225065e+00, -4.483448935490902e+00, -4.084437978193726e+00, -3.571556380580130e+00, -2.944689112089089e+00, -2.234839517584111e+00, -1.525581033139195e+00, -9.595075437312652e-01, -7.060122648646215e-01, -6.136571748236909e-01, -4.657640232766515e-01, -2.861875175232723e-01, -1.337415712403465e-01, -2.929787865004736e-02, -1.243046804799543e-03, -1.121341185720542e-05, -1.516130858030747e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.963929739543136e-06, -4.270421651374546e-06, -4.751481334669605e-06, -5.535491307715103e-06, -6.883393342102470e-06, -9.382380512111263e-06, -1.453077351989865e-05, -2.679337140081209e-05, -6.227500249088430e-05, -1.947423896192224e-04, -9.039439780388716e-04, -5.363120064753301e-03, -1.027738016127635e-02, -1.834469039377540e-02, -4.976364280022177e-02, -1.438035046999266e-01, -1.189515223486828e-01, -1.170426063576510e-02, -2.095943564657496e-04, -4.729014087765909e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

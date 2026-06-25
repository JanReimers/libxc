
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m06_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.009000646259123e-01, -9.911266822564635e-02, -9.654281501927775e-02, -9.285532267869590e-02, -8.759133622869930e-02, -8.017373597105215e-02, -7.005715622621578e-02, -5.735175965513051e-02, -4.425473546947534e-02, -3.539654668655356e-02, -5.539285898880197e-02, -1.074527132650714e-01, -4.629136120397109e-02, -3.000409454130248e-02, -2.480273578005698e-02, -1.105449656776836e-03, 9.209707025062325e-03, -1.285854371630885e-03, -5.127173846078471e-04, -4.704011805619482e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m06_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.190768917760801e-01, -1.185308486136215e-01, -1.175956385494947e-01, -1.159400122213253e-01, -1.129329586733965e-01, -1.074501638433849e-01, -9.798611540306745e-02, -8.524277141774084e-02, -8.460700343855976e-02, -1.341487252486082e-01, -1.822424302546644e-01, 9.536373777984886e-03, -4.592397523725494e-02, -4.759326533105257e-02, -4.644098088260373e-02, -1.102270736985596e-01, -1.471234986917644e-02, -3.000157332936627e-02, -1.125131102681155e-02, -1.636492106211293e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.262722037864407e-06, -1.315548782948712e-06, -1.395831674282034e-06, -1.520736996684665e-06, -1.720908433307349e-06, -2.049172550575742e-06, -2.553029819529898e-06, -2.760291978530589e-06, 3.791466049438327e-06, 7.472606031399996e-05, 7.272620620058768e-04, 5.550998665330566e-03, 1.054926699628911e-02, 6.975410891725315e-03, 5.216178566563408e-02, 9.737398055217001e-01, 6.711231255049267e+00, 1.847846759285625e+02, 7.715528099504003e+03, 8.878440117586873e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.118341681053326e-03, 3.093321940103771e-03, 3.056924741001811e-03, 3.002933995913773e-03, 2.919095801993051e-03, 2.775645851252874e-03, 2.486635196521715e-03, 1.797673723900038e-03, 1.574887838009165e-04, -2.370848623069871e-03, -4.792650027540953e-03, -1.735146375905976e-02, -1.370917872936112e-02, -2.924006145915312e-03, -2.308260367257148e-02, -4.975084939133877e-02, -5.637782641188075e-02, -4.669447264187634e-02, -1.705730540601852e-02, -2.694652734649314e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

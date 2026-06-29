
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.009000646259122e-01, -9.911266822564627e-02, -9.654281501927761e-02, -9.285532267869614e-02, -8.759133622869920e-02, -8.017373597105168e-02, -7.005715622621636e-02, -5.735175965513115e-02, -4.425473546947541e-02, -3.539654668655440e-02, -5.539285898880175e-02, -1.074527132650716e-01, -4.629136120397090e-02, -3.000409454130244e-02, -2.480273578005666e-02, -1.105449656778043e-03, 9.209707025062096e-03, -1.285854371630828e-03, -5.127173846078809e-04, -4.704011805621686e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.190768917760798e-01, -1.185308486136219e-01, -1.175956385494939e-01, -1.159400122213263e-01, -1.129329586733963e-01, -1.074501638433857e-01, -9.798611540306609e-02, -8.524277141774231e-02, -8.460700343856034e-02, -1.341487252486097e-01, -1.822424302546632e-01, 9.536373777984886e-03, -4.592397523725458e-02, -4.759326533105283e-02, -4.644098088260336e-02, -1.102270736985622e-01, -1.471234986918444e-02, -3.000157332936317e-02, -1.125131102680993e-02, -1.636492106211041e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.262722037864411e-06, -1.315548782948702e-06, -1.395831674282035e-06, -1.520736996684677e-06, -1.720908433307344e-06, -2.049172550575722e-06, -2.553029819529948e-06, -2.760291978530650e-06, 3.791466049438132e-06, 7.472606031399862e-05, 7.272620620058716e-04, 5.550998665330508e-03, 1.054926699628905e-02, 6.975410891725637e-03, 5.216178566563266e-02, 9.737398055216897e-01, 6.711231255049001e+00, 1.847846759285376e+02, 7.715528099502735e+03, 8.878440117585963e+05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.118341681053327e-03, 3.093321940103771e-03, 3.056924741001811e-03, 3.002933995913772e-03, 2.919095801993054e-03, 2.775645851252874e-03, 2.486635196521705e-03, 1.797673723900040e-03, 1.574887838009190e-04, -2.370848623069860e-03, -4.792650027540950e-03, -1.735146375905976e-02, -1.370917872936110e-02, -2.924006145915307e-03, -2.308260367257147e-02, -4.975084939133889e-02, -5.637782641188077e-02, -4.669447264187630e-02, -1.705730540601848e-02, -2.694652734649306e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

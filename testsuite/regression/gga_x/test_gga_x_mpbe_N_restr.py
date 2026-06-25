
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_mpbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_mpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.304483385131909e+00, -4.222825275687820e+00, -4.108519607269377e+00, -3.950424055955146e+00, -3.735518668221396e+00, -3.450595886488617e+00, -3.086183639700813e+00, -2.643478506188742e+00, -2.142725996066968e+00, -1.621029543093977e+00, -1.093402697818028e+00, -6.648615810081391e-01, -5.628192553073754e-01, -4.725268688757528e-01, -3.509104144506554e-01, -2.325964130604084e-01, -1.233865447487036e-01, -4.181973393286288e-02, -8.702430211530903e-03, -9.624266145403960e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_mpbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_mpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.375264379317529e+00, -5.260641013628556e+00, -5.099917357434319e+00, -4.877059282671612e+00, -4.572974476337019e+00, -4.167544768523809e+00, -3.644806722713469e+00, -3.003622725057784e+00, -2.278250830825516e+00, -1.572792066368586e+00, -1.023199534226411e+00, -7.977855877540159e-01, -7.150254368989972e-01, -5.533072107196966e-01, -3.565339796602228e-01, -2.119736762559136e-01, -1.421015319196710e-01, -5.511560924594981e-02, -1.159803715999623e-02, -1.283228177136302e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_mpbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_mpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.906152264955236e-06, -4.226565180658076e-06, -4.732587021262683e-06, -5.564703793838301e-06, -7.014084589161324e-06, -9.752516473083773e-06, -1.554880929523147e-05, -2.986906259933118e-05, -7.301909955800542e-05, -2.368487326668780e-04, -1.157723307154568e-03, -7.117288483814070e-03, -1.315159678068055e-02, -2.850659085611897e-02, -1.049175275216230e-01, -5.255976322384026e-01, -1.519419153821427e+00, -1.451258732466846e+00, -1.416639574123744e+00, -1.545360516789785e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.304483385131909e+00, -4.222825275687818e+00, -4.108519607269376e+00, -3.950424055955146e+00, -3.735518668221396e+00, -3.450595886488617e+00, -3.086183639700813e+00, -2.643478506188742e+00, -2.142725996066967e+00, -1.621029543093977e+00, -1.093402697818028e+00, -6.648615810081391e-01, -5.628192553073754e-01, -4.725268688757528e-01, -3.509104144506553e-01, -2.325964130604084e-01, -1.233865447487036e-01, -4.181973393286288e-02, -8.702430211530898e-03, -9.624266145403957e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.375264379317529e+00, -5.260641013628554e+00, -5.099917357434319e+00, -4.877059282671612e+00, -4.572974476337018e+00, -4.167544768523808e+00, -3.644806722713469e+00, -3.003622725057783e+00, -2.278250830825516e+00, -1.572792066368586e+00, -1.023199534226411e+00, -7.977855877540158e-01, -7.150254368989972e-01, -5.533072107196965e-01, -3.565339796602227e-01, -2.119736762559135e-01, -1.421015319196710e-01, -5.511560924594975e-02, -1.159803715999622e-02, -1.283228177136301e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.906152264955238e-06, -4.226565180658075e-06, -4.732587021262684e-06, -5.564703793838304e-06, -7.014084589161323e-06, -9.752516473083775e-06, -1.554880929523147e-05, -2.986906259933117e-05, -7.301909955800544e-05, -2.368487326668781e-04, -1.157723307154567e-03, -7.117288483814076e-03, -1.315159678068056e-02, -2.850659085611897e-02, -1.049175275216230e-01, -5.255976322384032e-01, -1.519419153821426e+00, -1.451258732466848e+00, -1.416639574124961e+00, -1.545360517120314e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

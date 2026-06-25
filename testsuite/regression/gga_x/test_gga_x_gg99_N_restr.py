
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_gg99_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_gg99", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.293594125365624e+00, -4.213777721858786e+00, -4.102081729795152e+00, -3.947659935454010e+00, -3.737876818590676e+00, -3.459991140509189e+00, -3.105005761333603e+00, -2.674302169649815e+00, -2.187099698987627e+00, -1.676559256390210e+00, -1.139714854752773e+00, -6.673329454220891e-01, -5.598114888093254e-01, -4.760027976656671e-01, -3.603734834672632e-01, -2.489406278143508e-01, -1.646846706862677e-01, -1.085425182051661e-01, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_gg99_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_gg99", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.248953845484650e+00, -5.135506638504495e+00, -4.976466412439445e+00, -4.756023355307432e+00, -4.455431594749490e+00, -4.055160336341411e+00, -3.540357606693818e+00, -2.911949273986248e+00, -2.205540590877075e+00, -1.512094330565490e+00, -9.712907702297767e-01, -7.758388990810203e-01, -6.998233258095228e-01, -5.371640274827192e-01, -3.446228461428447e-01, -1.868342203775325e-01, -8.990102349530815e-02, -4.139022501314105e-02, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_gg99_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_gg99", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.105653815826541e-06, -5.518915844291717e-06, -6.170317661020885e-06, -7.238373550519246e-06, -9.090302244418820e-06, -1.256429157815843e-05, -1.983354503737659e-05, -3.748067289424343e-05, -8.965832730449823e-05, -2.910679310150394e-04, -1.460446406814590e-03, -9.142773422120913e-03, -1.730946328464611e-02, -3.622604420120194e-02, -1.280298306903987e-01, -7.769067262992386e-01, -8.790812654013632e+00, -2.328489580184929e+02, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

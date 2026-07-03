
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.293594125365622e+00, -4.213777721858785e+00, -4.102081729795151e+00, -3.947659935454010e+00, -3.737876818590675e+00, -3.459991140509189e+00, -3.105005761333602e+00, -2.674302169649814e+00, -2.187099698987625e+00, -1.676559256390210e+00, -1.139714854752773e+00, -6.673329454220885e-01, -5.598114888093251e-01, -4.760027976656671e-01, -3.603734834672631e-01, -2.489406278143506e-01, -1.646846706862677e-01, -1.085425182051661e-01, 0.000000000000000e+00, 0.000000000000000e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.248953845484648e+00, -5.135506638504492e+00, -4.976466412439443e+00, -4.756023355307433e+00, -4.455431594749485e+00, -4.055160336341409e+00, -3.540357606693818e+00, -2.911949273986246e+00, -2.205540590877073e+00, -1.512094330565491e+00, -9.712907702297763e-01, -7.758388990810194e-01, -6.998233258095221e-01, -5.371640274827192e-01, -3.446228461428447e-01, -1.868342203775323e-01, -8.990102349530824e-02, -4.139022501314106e-02, 0.000000000000000e+00, 0.000000000000000e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.105653815826541e-06, -5.518915844291706e-06, -6.170317661020910e-06, -7.238373550519235e-06, -9.090302244418857e-06, -1.256429157815844e-05, -1.983354503737657e-05, -3.748067289424342e-05, -8.965832730449826e-05, -2.910679310150393e-04, -1.460446406814589e-03, -9.142773422120927e-03, -1.730946328464622e-02, -3.622604420120192e-02, -1.280298306903987e-01, -7.769067262992380e-01, -8.790812654013630e+00, -2.328489580184929e+02, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

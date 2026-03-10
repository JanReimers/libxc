
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_perdew_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_perdew", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.633558506039394e+01, 8.104182978448975e+00, 7.988262005204989e-01, 1.319684209290910e-01, 2.835508800145245e-02, 3.440943104661968e-01, 1.510708819611323e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_perdew_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_perdew", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.595001916762363e+01, 2.599766043420168e+01, 1.227900565878691e+01, 1.230045269070957e+01, 3.774798891934638e-01, 3.757875108360599e-01, 2.138709993645123e-01, -3.393218340734693e-01, 2.598325895271853e-02, -1.347400437018439e-01, -3.364378836783997e-01, -3.482345248385054e-01, -1.579228326555118e-01, -1.319974584419352e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_perdew_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_perdew", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.145629009473543e-03, 0.000000000000000e+00, 2.139839574560134e-03, 6.411055447865306e-03, 0.000000000000000e+00, 6.394713072898667e-03, 4.624209728193504e-01, 0.000000000000000e+00, 4.630114387200180e-01, 2.900255606658515e+00, 0.000000000000000e+00, 8.717347858781759e+03, 4.655507089994951e+01, 0.000000000000000e+00, 2.732588838335638e+08, 7.496737463447287e+03, 0.000000000000000e+00, 7.662719102582616e+03, 9.169738491151962e+08, 0.000000000000000e+00, 2.552205144323827e+09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

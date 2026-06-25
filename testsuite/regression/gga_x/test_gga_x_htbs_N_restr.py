
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_htbs_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_htbs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.295496968989504e+00, -4.213367579843132e+00, -4.098346794365785e+00, -3.939141342900451e+00, -3.722458527752533e+00, -3.434567185930610e+00, -3.064932410299618e+00, -2.612589308472161e+00, -2.095167114852594e+00, -1.561881604201858e+00, -1.053580200472115e+00, -6.613680022739643e-01, -5.621722455228700e-01, -4.688186599818067e-01, -3.403620857525111e-01, -2.338013944746991e-01, -1.314221077632599e-01, -4.238120640772889e-02, -8.774367452886235e-03, -9.701687044429635e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_htbs_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_htbs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.407460445552657e+00, -5.294377742976817e+00, -5.135967122384272e+00, -4.916640702743607e+00, -4.618066511363280e+00, -4.221450445887125e+00, -3.713056888884552e+00, -3.093883786899328e+00, -2.381445116809098e+00, -1.574050062323306e+00, -9.355703094340529e-01, -8.093821390827335e-01, -7.174155558079369e-01, -5.649982018332844e-01, -3.709150941538202e-01, -1.406055184779599e-01, -1.642579263302345e-01, -5.650827521030499e-02, -1.169915660384832e-02, -1.293558272590618e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_htbs_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_htbs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.432131297509742e-06, -3.696839788833294e-06, -4.111600975908669e-06, -4.785633188258377e-06, -5.938781947332418e-06, -8.058013705978653e-06, -1.235423669687473e-05, -2.233341324944606e-05, -5.199772646484280e-05, -2.046071466535389e-04, -1.249699022974801e-03, -5.812963603744793e-03, -1.194314453024712e-02, -2.232617395705669e-02, -7.811439397638194e-02, -9.163615358660251e-01, -7.437533499100266e-01, -4.592458209021041e-13, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.295496968989504e+00, -4.213367579843132e+00, -4.098346794365783e+00, -3.939141342900450e+00, -3.722458527752533e+00, -3.434567185930610e+00, -3.064932410299617e+00, -2.612589308472160e+00, -2.095167114852593e+00, -1.561881604201858e+00, -1.053580200472115e+00, -6.613680022739643e-01, -5.621722455228700e-01, -4.688186599818067e-01, -3.403620857525110e-01, -2.338013944746991e-01, -1.314221077632598e-01, -4.238120640772889e-02, -8.774367452886234e-03, -9.701687044429633e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.407460445552658e+00, -5.294377742976817e+00, -5.135967122384271e+00, -4.916640702743607e+00, -4.618066511363278e+00, -4.221450445887125e+00, -3.713056888884552e+00, -3.093883786899326e+00, -2.381445116809098e+00, -1.574050062323306e+00, -9.355703094340517e-01, -8.093821390827335e-01, -7.174155558079368e-01, -5.649982018332843e-01, -3.709150941538200e-01, -1.406055184779604e-01, -1.642579263302345e-01, -5.650827521030498e-02, -1.169915660384831e-02, -1.293558272590618e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.432131297509742e-06, -3.696839788833292e-06, -4.111600975908669e-06, -4.785633188258379e-06, -5.938781947332415e-06, -8.058013705978650e-06, -1.235423669687472e-05, -2.233341324944605e-05, -5.199772646484277e-05, -2.046071466535393e-04, -1.249699022974804e-03, -5.812963603744792e-03, -1.194314453024712e-02, -2.232617395705668e-02, -7.811439397638212e-02, -9.163615358660270e-01, -7.437533499100265e-01, -4.592458209021041e-13, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

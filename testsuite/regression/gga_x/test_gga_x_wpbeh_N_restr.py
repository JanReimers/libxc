
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_wpbeh_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_wpbeh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.292398196293464e+00, -4.211101341259170e+00, -4.097352174201786e+00, -3.940125347461400e+00, -3.726555096110733e+00, -3.444204890560177e+00, -3.083686607574349e+00, -2.646333748714141e+00, -2.147486892536877e+00, -1.611841810444458e+00, -1.080743451988260e+00, -6.638182078835337e-01, -5.612351870859709e-01, -4.723482480589734e-01, -3.508747273311199e-01, -2.285137228944331e-01, -1.202086557224196e-01, -4.235119027115774e-02, -8.774367436810288e-03, -9.701687026654700e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_wpbeh_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_wpbeh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.352044541815657e+00, -5.235881470062600e+00, -5.073046692706063e+00, -4.847619081207610e+00, -4.542415438069591e+00, -4.126213854073824e+00, -3.599135272719668e+00, -2.967378894819942e+00, -2.299999185839726e+00, -1.657938828307195e+00, -1.067210549875035e+00, -7.891467835869834e-01, -7.138368533124285e-01, -5.460815494594955e-01, -3.692603894398965e-01, -2.107088098534710e-01, -1.361869120822676e-01, -5.601698695417556e-02, -1.169915658241372e-02, -1.293558270220626e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_wpbeh_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_wpbeh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.982400988414530e-06, -4.330889924410615e-06, -4.882543760992041e-06, -5.788742099299824e-06, -7.334197108404864e-06, -1.049106516382527e-05, -1.694928177590219e-05, -3.216511896550320e-05, -7.107595667981761e-05, -1.976555094487329e-04, -9.955458724600682e-04, -7.698861972422344e-03, -1.280850312632315e-02, -3.110262116266692e-02, -9.288109312246041e-02, -5.032215087462105e-01, -1.633131202476439e+00, -1.016876075690437e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

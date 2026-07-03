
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.292398196293461e+00, -4.211101341259170e+00, -4.097352174201784e+00, -3.940125347461396e+00, -3.726555096110733e+00, -3.444204890560177e+00, -3.083686607574350e+00, -2.646333748714142e+00, -2.147486892536876e+00, -1.611841810444458e+00, -1.080743451988260e+00, -6.638182078835343e-01, -5.612351870859715e-01, -4.723482480589737e-01, -3.508747273311196e-01, -2.285137228944332e-01, -1.202086557224196e-01, -4.235119027115772e-02, -8.774367436810284e-03, -9.701687026654694e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.352044541815641e+00, -5.235881470062588e+00, -5.073046692706046e+00, -4.847619081207587e+00, -4.542415438069590e+00, -4.126213854073821e+00, -3.599135272719668e+00, -2.967378894819953e+00, -2.299999185839717e+00, -1.657938828307190e+00, -1.067210549875034e+00, -7.891467835869860e-01, -7.138368533124324e-01, -5.460815494594977e-01, -3.692603894398946e-01, -2.107088098534712e-01, -1.361869120822677e-01, -5.601698695417553e-02, -1.169915658241371e-02, -1.293558270220626e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.982400988414677e-06, -4.330889924410705e-06, -4.882543760992176e-06, -5.788742099300147e-06, -7.334197108404826e-06, -1.049106516382531e-05, -1.694928177590217e-05, -3.216511896550255e-05, -7.107595667981856e-05, -1.976555094487339e-04, -9.955458724600662e-04, -7.698861972422155e-03, -1.280850312632203e-02, -3.110262116266627e-02, -9.288109312246168e-02, -5.032215087462121e-01, -1.633131202476435e+00, -1.016876075690421e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_xpbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_xpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.976383823409296e-02, -6.883349962707391e-02, -6.749865992302294e-02, -6.558525708115281e-02, -6.284605791799805e-02, -5.893222818462834e-02, -5.336039221287504e-02, -4.550332648540615e-02, -3.478418953569744e-02, -2.208286592967568e-02, -1.549145398896308e-02, -4.198852384457978e-02, -5.069096806298978e-02, -3.533037354824645e-02, -1.876363376831349e-02, -4.811110435675968e-03, -2.783089231956568e-04, -2.574878946394812e-06, -2.366828925990522e-09, -7.395207493252065e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_xpbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_xpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.225187932234312e-01, -1.216433068005898e-01, -1.203832940264372e-01, -1.185689057229176e-01, -1.159534082308254e-01, -1.121746438031282e-01, -1.066890749365687e-01, -9.863973727708172e-02, -8.654762193778154e-02, -6.834109292487350e-02, -5.499655227448041e-02, -8.329152260181463e-02, -8.135057701983948e-02, -7.454679562948441e-02, -5.629774828717193e-02, -2.236205851455956e-02, -1.679126663845644e-03, -1.656608480970129e-05, -1.548884866182762e-08, -4.893038214616779e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_xpbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_xpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.288543740101452e-07, 5.642139316893745e-07, 6.191879418267563e-07, 7.075841273193793e-07, 8.567152856626812e-07, 1.126080987249977e-06, 1.661850471254596e-06, 2.880872160031065e-06, 6.207600570523614e-06, 1.780167220506297e-05, 1.011503880250335e-04, 3.055910922789608e-03, 9.664439335511974e-03, 1.347440235657367e-02, 3.382661486361383e-02, 9.146245980621959e-02, 9.287509834030347e-02, 3.067755560265922e-02, 3.435348959075693e-03, 8.339190604312624e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

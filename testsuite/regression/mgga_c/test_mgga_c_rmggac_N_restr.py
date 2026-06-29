
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_rmggac_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rmggac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.650654727323627e-02, -2.645928862532200e-02, -2.638926160527535e-02, -2.628416704646762e-02, -2.612362017508880e-02, -2.587250945092853e-02, -2.546920087139483e-02, -2.481855143652517e-02, -2.395776605862114e-02, -2.452068788858511e-02, -2.846679025492109e-02, -4.759650782340986e-02, -5.345124231138136e-02, -3.762182129214713e-02, -2.457489568871471e-02, -1.528198851290819e-02, -7.647831332015722e-03, -2.390353287900925e-03, -3.274817288943264e-04, -1.396801132450588e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_rmggac_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rmggac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.919985459063719e-02, -2.926607970228550e-02, -2.937184104379109e-02, -2.954960874277231e-02, -2.987257189578238e-02, -3.053174031763474e-02, -3.211511411465013e-02, -3.668912926160704e-02, -5.068291148159152e-02, -7.121275373910325e-02, -5.746421343167150e-02, -7.988866778524427e-02, -7.738285760934473e-02, -6.982982082547354e-02, -6.052156426107312e-02, -3.856645239668720e-02, -1.784716518907260e-02, -5.425369259868992e-03, -7.516889689005815e-04, -3.063976325843043e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rmggac_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rmggac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.077430739689945e-08, 3.474164632266116e-08, 4.148415791567784e-08, 5.388484687163061e-08, 7.958244661308447e-08, 1.433882908086840e-07, 3.503113656267656e-07, 1.308018654431242e-06, 7.511250466287776e-06, 4.163439763802478e-05, 9.390951178347776e-05, 2.294916435481543e-03, 8.206760513862576e-03, 2.133098787179602e-02, 6.826877733122043e-02, 2.320095859223973e-01, 1.070962750679218e+00, 9.089171188241718e+00, 1.397542003997987e+02, 3.558582299050729e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rmggac_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rmggac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.006685488742596e-05, -1.157309600612358e-05, -1.412855719068516e-05, -1.877747848471408e-05, -2.809410500095426e-05, -4.935343988827829e-05, -1.063584733735401e-04, -2.855850173209434e-04, -8.493821726643515e-04, -1.499931838492036e-03, -2.253533363903672e-04, 2.876216944369964e-05, -1.262906530658935e-03, -1.642887081668958e-02, -2.376719979631919e-02, -1.460621058933302e-02, -5.091127295179746e-03, -1.305058868615525e-03, -1.765748479579417e-04, -4.823318003798744e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_eel_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_eel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.887190668099349e+00, -4.788328725293589e+00, -4.649705425473215e+00, -4.457481788253844e+00, -4.195129125677263e+00, -3.844995331471406e+00, -3.391993606788755e+00, -2.829510784225030e+00, -2.163052433208182e+00, -1.388358712297004e+00, -4.909614780962152e-01, -2.501415973667567e-01, -5.551452935819284e-01, -4.584078851278134e-01, -2.975265766300045e-01, -1.508086776992059e-01, -5.872229176544692e-02, -1.913687628099357e-02, -2.708685582132834e-03, -1.237597656161886e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_eel_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_eel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.502536789568953e+00, -6.358941652560183e+00, -6.153564888295625e+00, -5.863102531567959e+00, -5.459161473052863e+00, -4.910329569535487e+00, -4.187605953720903e+00, -3.276300499209682e+00, -2.203244168205311e+00, -1.117257572234770e+00, -5.323970448978514e-01, -8.881446285035530e-01, -1.028162723837564e+00, -6.939880471575078e-01, -3.166110059839707e-01, -1.828392026939205e-02, 3.746750810539854e-02, -2.790943957690118e-02, -4.857375151788943e-03, -2.388156592734173e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_eel_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_eel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.320193652373612e-07, -9.737482964679592e-07, -1.824372845889959e-06, -3.494335234725395e-06, -6.905698585164628e-06, -1.438514336668265e-05, -3.269075987881019e-05, -8.498369046047186e-05, -2.676955313688019e-04, -1.073231804040429e-03, -4.019519472586166e-03, -1.325610604097085e-04, 2.212531493779987e-03, -6.369787306176762e-02, -4.210021036634631e-01, -3.281787883267465e+00, -2.222754977542601e+01, 5.262204056701089e+00, 3.391889712484160e+02, 1.560445614354738e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_eel_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_eel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.754434361778960e-04, 1.459532054521429e-03, 2.443609781109717e-03, 4.052445069043588e-03, 6.599586681721049e-03, 1.051679045998144e-02, 1.639631132813098e-02, 2.499178825625799e-02, 3.688650907479708e-02, 5.062070658815114e-02, 4.360170314209629e-02, 4.846260150438844e-02, 1.123127007948144e-01, 1.485901168689564e-01, 2.275310768321788e-01, 2.935199985514009e-01, 1.635024244688494e-01, 5.088071672447565e-05, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

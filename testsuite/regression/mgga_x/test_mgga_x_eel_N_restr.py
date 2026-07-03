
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.887190668099349e+00, -4.788328725293588e+00, -4.649705425473214e+00, -4.457481788253844e+00, -4.195129125677263e+00, -3.844995331471406e+00, -3.391993606788755e+00, -2.829510784225030e+00, -2.163052433208182e+00, -1.388358712297004e+00, -4.909614780962153e-01, -2.501415973667568e-01, -5.551452935819285e-01, -4.584078851278134e-01, -2.975265766300045e-01, -1.508086776992059e-01, -5.872229176544691e-02, -1.913687628099358e-02, -2.708685582132833e-03, -1.237597656161886e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.502536789568954e+00, -6.358941652560183e+00, -6.153564888295623e+00, -5.863102531567961e+00, -5.459161473052862e+00, -4.910329569535487e+00, -4.187605953720902e+00, -3.276300499209681e+00, -2.203244168205310e+00, -1.117257572234771e+00, -5.323970448978519e-01, -8.881446285035526e-01, -1.028162723837564e+00, -6.939880471575077e-01, -3.166110059839710e-01, -1.828392026939221e-02, 3.746750810539817e-02, -2.790943957690128e-02, -4.857375151788935e-03, -2.388156592734171e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.320193652373609e-07, -9.737482964679583e-07, -1.824372845889956e-06, -3.494335234725389e-06, -6.905698585164630e-06, -1.438514336668264e-05, -3.269075987881018e-05, -8.498369046047182e-05, -2.676955313688017e-04, -1.073231804040428e-03, -4.019519472586159e-03, -1.325610604096960e-04, 2.212531493779995e-03, -6.369787306176758e-02, -4.210021036634627e-01, -3.281787883267461e+00, -2.222754977542593e+01, 5.262204056701204e+00, 3.391889712484141e+02, 1.560445614354750e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.754434361778970e-04, 1.459532054521428e-03, 2.443609781109714e-03, 4.052445069043585e-03, 6.599586681721047e-03, 1.051679045998143e-02, 1.639631132813097e-02, 2.499178825625799e-02, 3.688650907479706e-02, 5.062070658815109e-02, 4.360170314209625e-02, 4.846260150438837e-02, 1.123127007948143e-01, 1.485901168689563e-01, 2.275310768321786e-01, 2.935199985514008e-01, 1.635024244688487e-01, 5.088071672451732e-05, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

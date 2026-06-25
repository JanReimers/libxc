
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_rae_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_rae", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.552295566900484e-01, -2.500739189207438e-01, -2.428485145464491e-01, -2.328372435553174e-01, -2.191909671020151e-01, -2.010197710723287e-01, -1.776160818884641e-01, -1.488680067644609e-01, -1.158818831748234e-01, -8.179582236957234e-02, -5.303266647012266e-02, -3.859679450322819e-02, -3.367067839460842e-02, -2.706685508432596e-02, -1.839069181011866e-02, -1.026226753848449e-02, -4.500778577699371e-03, -1.440328644655202e-03, -2.981975703933150e-04, -3.297125998995619e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_rae_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_rae", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.403060755867312e-01, -3.334318918943250e-01, -3.237980193952654e-01, -3.104496580737565e-01, -2.922546228026869e-01, -2.680263614297717e-01, -2.368214425179521e-01, -1.984906756859479e-01, -1.545091775664311e-01, -1.090610964927631e-01, -7.071022196016355e-02, -5.146239267097092e-02, -4.489423785947790e-02, -3.608914011243462e-02, -2.452092241349155e-02, -1.368302338464599e-02, -6.001038103599162e-03, -1.920438192873603e-03, -3.975967605244200e-04, -4.396167998660826e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

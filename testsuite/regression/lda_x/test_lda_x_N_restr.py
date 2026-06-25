
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.162997500333359e+00, -4.078904939014905e+00, -3.961052834661589e+00, -3.797761025312667e+00, -3.575179379594633e+00, -3.278792688998616e+00, -2.897059864499273e+00, -2.428155845573446e+00, -1.890125878236585e+00, -1.334155058208108e+00, -8.650050598146164e-01, -6.295444819227877e-01, -5.491956018303450e-01, -4.414819800622555e-01, -2.999668417239794e-01, -1.673857630930441e-01, -7.341128594785108e-02, -2.349290820827544e-02, -4.863840051489044e-03, -5.377875301790263e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.550663333777813e+00, -5.438539918686541e+00, -5.281403779548784e+00, -5.063681367083555e+00, -4.766905839459511e+00, -4.371723585331488e+00, -3.862746485999030e+00, -3.237541127431262e+00, -2.520167837648779e+00, -1.778873410944143e+00, -1.153340079752822e+00, -8.393926425637168e-01, -7.322608024404600e-01, -5.886426400830074e-01, -3.999557889653058e-01, -2.231810174573921e-01, -9.788171459713478e-02, -3.132387761103392e-02, -6.485120068652060e-03, -7.170500402387018e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

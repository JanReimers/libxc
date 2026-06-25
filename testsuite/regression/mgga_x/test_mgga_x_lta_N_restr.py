
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_lta_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_lta", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.458146571008064e+00, -1.474208335183984e+00, -1.497546381188686e+00, -1.531651306021601e+00, -1.581953810565907e+00, -1.657257432515715e+00, -1.772613500688247e+00, -1.955175134307177e+00, -2.254131942528409e+00, -2.728397252268360e+00, -3.057102721069347e+00, -1.636712147387350e+00, -5.266460492441379e-01, -4.416927786089287e-01, -5.309611784076576e-01, -6.981963388581977e-01, -1.038684248439651e+00, -1.864447017901573e+00, -4.435865968358772e+00, -1.577436960268873e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_lta_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_lta", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.440892098500626e-16, 0.000000000000000e+00, -4.440892098500626e-16, -6.661338147750939e-16, 1.110223024625157e-15, 4.440892098500626e-16, -2.220446049250313e-16, 6.661338147750939e-16, -1.332267629550188e-15, -1.332267629550188e-15, 8.881784197001252e-16, 0.000000000000000e+00, 0.000000000000000e+00, 2.775557561562891e-16, -1.110223024625157e-16, 0.000000000000000e+00, 0.000000000000000e+00, 8.881784197001252e-16, 2.664535259100376e-15, 3.552713678800501e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_lta_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_lta", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_lta_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_lta", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.745550571399037e-02, -4.805561173679641e-02, -4.893149294575823e-02, -5.021758373056911e-02, -5.212183371143113e-02, -5.497415356717016e-02, -5.931573255747920e-02, -6.607507720163182e-02, -7.694468644312027e-02, -9.525984762060204e-02, -1.281445144571827e-01, -1.901203569630833e-01, -2.796510910718988e-01, -3.442125515809265e-01, -4.392592175512240e-01, -6.353429781994110e-01, -1.067452364336269e+00, -2.167461618362000e+00, -5.686073200965724e+00, -2.159461495121654e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

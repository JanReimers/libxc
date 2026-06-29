
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_r2scan_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.656294329293021e-02, -2.651934648651327e-02, -2.645502128548570e-02, -2.635910808790204e-02, -2.621404589263195e-02, -2.599067425199337e-02, -2.564037969637526e-02, -2.509129128525302e-02, -2.434192239703567e-02, -2.498420798935302e-02, -3.138925144208358e-02, -5.594882386578271e-02, -4.773750453454270e-02, -2.993089633910818e-02, -2.402879692414393e-02, -1.824722465283281e-02, -9.815656101905565e-03, -3.466918419907010e-03, -5.764410752534621e-04, -3.002387826536429e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_r2scan_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.643065045481515e-02, -3.661497037594891e-02, -3.688413353421018e-02, -3.727982561800278e-02, -3.786721367466731e-02, -3.875181133255165e-02, -4.011409917366322e-02, -4.230836806608528e-02, -4.650071361326485e-02, -6.073156399974498e-02, -6.100449543575363e-02, -8.243317400125044e-02, -3.267438311447816e-02, -4.050414126838886e-02, -4.906143044780008e-02, -5.008051991209522e-02, -2.463956293819854e-02, -7.412944749109346e-03, -1.265500639704004e-03, -9.370305175679291e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scan_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.374913525490186e-07, 2.585080796757296e-07, 2.919286354927778e-07, 3.474392929811881e-07, 4.455666664774967e-07, 6.351833437222572e-07, 1.051501567859752e-06, 2.154400752324446e-06, 6.163769349963813e-06, 3.584106571231418e-05, 9.873399182472099e-05, 3.302523073734838e-03, 1.238724311776411e-02, 1.793193227755614e-02, 6.474475596746293e-02, 4.038527702248281e-01, 1.864313475013814e+00, 1.141995140959578e+01, 2.213287613176128e+02, 2.370041807788318e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scan_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.052399986902350e-04, -3.120597485611251e-04, -3.220326946139848e-04, -3.367151192542370e-04, -3.585359351996229e-04, -3.914130912840746e-04, -4.420678312255993e-04, -5.244488339242508e-04, -6.930706360794315e-04, -1.409252800400386e-03, -2.628287174820202e-04, -1.631101246421986e-03, -2.092283803870513e-02, -2.315096225317143e-02, -2.812169724462563e-02, -3.082703469355913e-02, -1.068519226395688e-02, -1.516187217236458e-03, -2.571906848292480e-04, -5.908372876585979e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

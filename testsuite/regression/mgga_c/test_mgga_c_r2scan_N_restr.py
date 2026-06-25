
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.656294329293021e-02, -2.651934648651327e-02, -2.645502128548570e-02, -2.635910808790205e-02, -2.621404589263195e-02, -2.599067425199338e-02, -2.564037969637528e-02, -2.509129128525302e-02, -2.434192239703565e-02, -2.498420798935301e-02, -3.138925144208356e-02, -5.594882386578270e-02, -4.773750453454270e-02, -2.993089633910818e-02, -2.402879692414393e-02, -1.824722465283280e-02, -9.815656101905558e-03, -3.466918419907010e-03, -5.764410752534623e-04, -3.002387826536434e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.643065045481515e-02, -3.661497037594892e-02, -3.688413353421018e-02, -3.727982561800280e-02, -3.786721367466731e-02, -3.875181133255168e-02, -4.011409917366324e-02, -4.230836806608528e-02, -4.650071361326484e-02, -6.073156399974492e-02, -6.100449543575354e-02, -8.243317400125041e-02, -3.267438311447815e-02, -4.050414126838887e-02, -4.906143044780006e-02, -5.008051991209521e-02, -2.463956293819857e-02, -7.412944749109350e-03, -1.265500639704006e-03, -9.370305175679227e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.374913525490186e-07, 2.585080796757297e-07, 2.919286354927778e-07, 3.474392929811878e-07, 4.455666664774969e-07, 6.351833437222571e-07, 1.051501567859752e-06, 2.154400752324446e-06, 6.163769349963812e-06, 3.584106571231411e-05, 9.873399182472981e-05, 3.302523073734836e-03, 1.238724311776411e-02, 1.793193227755613e-02, 6.474475596746289e-02, 4.038527702248275e-01, 1.864313475013823e+00, 1.141995140959581e+01, 2.213287613176140e+02, 2.370041807788280e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.052399986902348e-04, -3.120597485611251e-04, -3.220326946139847e-04, -3.367151192542365e-04, -3.585359351996229e-04, -3.914130912840745e-04, -4.420678312255990e-04, -5.244488339242504e-04, -6.930706360794315e-04, -1.409252800400384e-03, -2.628287174820463e-04, -1.631101246421986e-03, -2.092283803870514e-02, -2.315096225317143e-02, -2.812169724462562e-02, -3.082703469355913e-02, -1.068519226395695e-02, -1.516187217236464e-03, -2.571906848292506e-04, -5.908372876585862e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

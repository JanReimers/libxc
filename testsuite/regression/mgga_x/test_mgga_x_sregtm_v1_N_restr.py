
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_sregtm_v1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.654456270453279e+00, -4.561793832338778e+00, -4.432018440260235e+00, -4.252389665689344e+00, -4.007927219345333e+00, -3.683220766420907e+00, -3.266684295671462e+00, -2.758101492133563e+00, -2.177945088128741e+00, -1.568783404569132e+00, -9.972285725292693e-01, -6.689046829166879e-01, -5.602158692038229e-01, -4.779104279900525e-01, -3.429337879452381e-01, -2.093288611833816e-01, -1.087746838994742e-01, -4.828816057004693e-02, -1.774529397070282e-02, -4.666581678185211e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_sregtm_v1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.061363534863663e+00, -5.932123244498982e+00, -5.750739247890206e+00, -5.498899616690360e+00, -5.154600786515563e+00, -4.694242999740321e+00, -4.098200812786842e+00, -3.362514563452540e+00, -2.520640343011260e+00, -1.679054182329490e+00, -1.081982826865293e+00, -7.642317826408005e-01, -7.427715246240580e-01, -5.847966036508769e-01, -3.776924482692122e-01, -2.057460909942274e-01, -9.238414252232380e-02, -3.246334089180204e-02, -9.883714843837318e-03, -2.420244623168666e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_sregtm_v1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.464188202105021e-06, -2.728817177423107e-06, -3.155075115516869e-06, -3.875292646744515e-06, -5.176330078537194e-06, -7.753959834970283e-06, -1.354179878852250e-05, -2.886915931762156e-05, -7.883429046774216e-05, -2.821139384980790e-04, -7.752554744816731e-04, -7.131013257487748e-04, -1.345994076192882e-02, -4.965746698396917e-02, -1.367563833458610e-01, -6.324911247787446e-01, -5.556923319423663e+00, -1.106056727898408e+02, -5.835957036749572e+03, -1.268539878334475e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_sregtm_v1_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.076702528652202e-03, 2.163235037550304e-03, 2.290197841503170e-03, 2.477812695931573e-03, 2.757462890625111e-03, 3.178195914455991e-03, 3.815865245365749e-03, 4.780793935155360e-03, 6.183188883657624e-03, 7.552203346548303e-03, 1.364924323574505e-03, -1.034587401982004e-02, 1.276290664472671e-02, 4.748364858297287e-02, 4.069266090411276e-02, 3.054663432945159e-02, 2.260269713808482e-02, 1.496466195988171e-02, 7.362241341916377e-03, 2.256545255722748e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

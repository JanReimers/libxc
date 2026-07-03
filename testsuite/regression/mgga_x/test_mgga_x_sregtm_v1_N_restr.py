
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.654456270453277e+00, -4.561793832338777e+00, -4.432018440260235e+00, -4.252389665689345e+00, -4.007927219345333e+00, -3.683220766420907e+00, -3.266684295671464e+00, -2.758101492133562e+00, -2.177945088128740e+00, -1.568783404569132e+00, -9.972285725292691e-01, -6.689046829166878e-01, -5.602158692038227e-01, -4.779104279900526e-01, -3.429337879452380e-01, -2.093288611833815e-01, -1.087746838994742e-01, -4.828816057004692e-02, -1.774529397070281e-02, -4.666581678185210e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.061363534863667e+00, -5.932123244498980e+00, -5.750739247890207e+00, -5.498899616690365e+00, -5.154600786515559e+00, -4.694242999740324e+00, -4.098200812786841e+00, -3.362514563452543e+00, -2.520640343011257e+00, -1.679054182329491e+00, -1.081982826865293e+00, -7.642317826408003e-01, -7.427715246240577e-01, -5.847966036508766e-01, -3.776924482692120e-01, -2.057460909942273e-01, -9.238414252232394e-02, -3.246334089180196e-02, -9.883714843837316e-03, -2.420244623168654e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.464188202105033e-06, -2.728817177423138e-06, -3.155075115516814e-06, -3.875292646744462e-06, -5.176330078537298e-06, -7.753959834970136e-06, -1.354179878852262e-05, -2.886915931762112e-05, -7.883429046774198e-05, -2.821139384980789e-04, -7.752554744816733e-04, -7.131013257487744e-04, -1.345994076192885e-02, -4.965746698396924e-02, -1.367563833458607e-01, -6.324911247787439e-01, -5.556923319423657e+00, -1.106056727898409e+02, -5.835957036749559e+03, -1.268539878334478e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.076702528652224e-03, 2.163235037550322e-03, 2.290197841503097e-03, 2.477812695931673e-03, 2.757462890625137e-03, 3.178195914455791e-03, 3.815865245365808e-03, 4.780793935155229e-03, 6.183188883657647e-03, 7.552203346548278e-03, 1.364924323574529e-03, -1.034587401982004e-02, 1.276290664472673e-02, 4.748364858297274e-02, 4.069266090411269e-02, 3.054663432945159e-02, 2.260269713808479e-02, 1.496466195988173e-02, 7.362241341916337e-03, 2.256545255722755e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

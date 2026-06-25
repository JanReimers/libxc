
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_rmsrpbel_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmsrpbel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.541611982318448e+00, -4.452708509457638e+00, -4.328195511647765e+00, -4.155846791507892e+00, -3.921286383770177e+00, -3.609733735267179e+00, -3.210143475444979e+00, -2.722744796502898e+00, -2.168828284592404e+00, -1.577613220279875e+00, -1.002846073117472e+00, -6.217117124724116e-01, -5.589186077622115e-01, -4.754079100912454e-01, -3.403479078240320e-01, -2.179012331234544e-01, -1.261261890654440e-01, -4.238120638193610e-02, -8.774367452886235e-03, -9.701687044429635e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_rmsrpbel_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmsrpbel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.859495526421364e+00, -5.737417971227069e+00, -5.566217885940140e+00, -5.328763423503887e+00, -5.004548937160258e+00, -4.571584629356752e+00, -4.010872319641049e+00, -3.313249225443708e+00, -2.477594129586485e+00, -1.454828352404400e+00, -9.695425353023347e-01, -8.138667790865842e-01, -7.504907790478806e-01, -5.960206911484925e-01, -3.493185036194248e-01, -1.796649811887860e-01, -1.265779226126515e-01, -5.650827376475222e-02, -1.169915660384832e-02, -1.293558272590618e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rmsrpbel_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmsrpbel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.120535521722158e-06, -2.301279632631258e-06, -2.588572326063045e-06, -3.065860647645684e-06, -3.911434927218808e-06, -5.558035528928568e-06, -9.257546348503878e-06, -1.974097945975212e-05, -6.573794182810944e-05, -4.926997946216277e-04, -1.428707056966446e-03, -5.530836857671975e-03, -1.225214923902884e-02, -4.962280028825489e-02, -2.100610654655947e-01, -6.742939271445875e-01, -3.289040603678670e+00, -3.185798845768745e-06, -2.361123873136885e-189, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rmsrpbel_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmsrpbel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.010896220528587e-05, 4.444590499870950e-05, 5.155627345686268e-05, 6.391321465293102e-05, 8.728613944788175e-05, 1.372997581233201e-04, 2.653959861561163e-04, 6.912126126968985e-04, 2.735054625160264e-03, 1.507579444075077e-02, 5.307533450283165e-03, 4.690868312295014e-03, 1.523124477144873e-02, 5.593955605596248e-02, 7.349710021996722e-02, 1.027394738726433e-02, 5.340125089788748e-03, 2.287252935302037e-12, 2.431808731651448e-198, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

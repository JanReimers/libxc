
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m06_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.095024265669367e+00, -3.011249031471734e+00, -2.895095630883453e+00, -2.741245697787575e+00, -2.555380761721923e+00, -2.365193280229547e+00, -2.195741845946331e+00, -1.949060842918751e+00, -1.541491725072539e+00, -1.221773204469440e+00, -7.494538809289439e-01, -4.414851660427851e-01, -4.127635139310366e-01, -3.442047276875221e-01, -2.598380102059255e-01, -1.682818486208102e-01, -1.745457375018231e-01, -9.935646192272833e-02, -2.232158457613937e-02, -2.477980731915565e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m06_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.971275688204497e+00, -4.855167495745638e+00, -4.623343482565984e+00, -4.188666775555022e+00, -3.463868229418475e+00, -2.529715172224351e+00, -1.960721958282428e+00, -2.233776549013635e+00, -1.657675259150499e+00, -1.013164577166510e+00, -7.961639430763193e-01, -7.397751446595677e-01, -5.915305476954295e-01, -4.530717260047439e-01, -2.189741075191437e-01, -1.190370156106978e-01, -2.661037230689395e-02, -1.146232025837041e-01, -2.956941008589857e-02, -3.303697662301442e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m06_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.879558843246080e-06, -2.022193921428165e-06, -2.247155426822036e-06, -2.623298185346367e-06, -3.317729564070392e-06, -4.805034486862422e-06, -8.545147866711865e-06, -1.889435370503219e-05, -5.352580244978776e-05, -2.430154906636357e-04, -1.661024935135010e-03, -8.714932915261512e-03, -9.194065538346556e-03, -1.982043549922384e-02, -9.846322638078753e-02, -8.503936342981836e-01, -7.928766362739188e+00, -2.327856554114889e+01, -3.025898434502306e+01, -3.334972272415202e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m06_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.489084913820518e-02, 2.486613391677471e-02, 2.310291854355617e-02, 1.764589488967716e-02, 6.166535288931465e-03, -1.021064402858140e-02, -1.778300670195925e-02, -8.970331700258713e-04, 6.803484642592875e-04, -3.132069497203053e-04, 1.322047793970940e-02, 2.262808227914087e-02, 2.625558754643693e-02, 2.775154690336350e-02, -1.425823149276171e-02, 3.649336111372138e-02, -6.871845575654269e-02, -6.558000986450116e-03, -7.841557498371250e-05, -1.220946982207175e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

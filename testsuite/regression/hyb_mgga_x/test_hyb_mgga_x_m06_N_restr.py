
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.095024265669367e+00, -3.011249031471733e+00, -2.895095630883453e+00, -2.741245697787575e+00, -2.555380761721923e+00, -2.365193280229547e+00, -2.195741845946330e+00, -1.949060842918751e+00, -1.541491725072539e+00, -1.221773204469440e+00, -7.494538809289443e-01, -4.414851660427853e-01, -4.127635139310365e-01, -3.442047276875221e-01, -2.598380102059255e-01, -1.682818486208099e-01, -1.745457375018221e-01, -9.935646192272829e-02, -2.232158457613946e-02, -2.477980731915565e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.971275688204490e+00, -4.855167495745630e+00, -4.623343482565988e+00, -4.188666775555022e+00, -3.463868229418473e+00, -2.529715172224352e+00, -1.960721958282427e+00, -2.233776549013634e+00, -1.657675259150500e+00, -1.013164577166512e+00, -7.961639430763234e-01, -7.397751446595680e-01, -5.915305476954296e-01, -4.530717260047439e-01, -2.189741075191437e-01, -1.190370156106944e-01, -2.661037230689708e-02, -1.146232025836990e-01, -2.956941008589897e-02, -3.303697662301393e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.879558843246081e-06, -2.022193921428164e-06, -2.247155426822036e-06, -2.623298185346369e-06, -3.317729564070390e-06, -4.805034486862422e-06, -8.545147866711860e-06, -1.889435370503219e-05, -5.352580244978778e-05, -2.430154906636357e-04, -1.661024935135009e-03, -8.714932915261519e-03, -9.194065538346551e-03, -1.982043549922385e-02, -9.846322638078751e-02, -8.503936342981833e-01, -7.928766362739171e+00, -2.327856554114874e+01, -3.025898434501804e+01, -3.334972272393766e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.489084913820493e-02, 2.486613391677462e-02, 2.310291854355628e-02, 1.764589488967718e-02, 6.166535288931443e-03, -1.021064402858135e-02, -1.778300670195924e-02, -8.970331700258966e-04, 6.803484642592892e-04, -3.132069497202855e-04, 1.322047793970959e-02, 2.262808227914096e-02, 2.625558754643696e-02, 2.775154690336350e-02, -1.425823149276170e-02, 3.649336111371831e-02, -6.871845575653736e-02, -6.558000986444995e-03, -7.841557498478102e-05, -1.220946984528073e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

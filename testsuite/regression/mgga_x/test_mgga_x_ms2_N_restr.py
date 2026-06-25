
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ms2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.682403518321442e+00, -4.589628333056562e+00, -4.459655165379978e+00, -4.279668064199420e+00, -4.034537933652679e+00, -3.708563378921525e+00, -3.289618665666284e+00, -2.776660995231155e+00, -2.189326693145184e+00, -1.555375670384836e+00, -9.857734069863294e-01, -6.387233201974266e-01, -5.589870973329023e-01, -4.804757652415427e-01, -3.377532874195516e-01, -2.035590373889460e-01, -1.023786220421079e-01, -3.498122241616475e-02, -7.311774299828013e-03, -8.088275562690910e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ms2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.117274104358686e+00, -5.991403858467095e+00, -5.814932282609412e+00, -5.570265295367679e+00, -5.236409466648006e+00, -4.790992569942013e+00, -4.214961308739147e+00, -3.499406249821182e+00, -2.640664572636912e+00, -1.561511899454340e+00, -1.070346446313905e+00, -8.130718371464769e-01, -7.579687057416534e-01, -6.171803193418901e-01, -3.625253058868104e-01, -2.132664018218447e-01, -1.189542461982029e-01, -4.572833885611675e-02, -9.739867980397617e-03, -1.078423704256490e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.377335173451456e-06, -1.494868253031421e-06, -1.681948519704196e-06, -1.993552393935735e-06, -2.548418722406614e-06, -3.640864820390328e-06, -6.160001421439992e-06, -1.378367362916161e-05, -5.264534313587993e-05, -4.812592641311145e-04, -7.659036750403037e-04, -4.534814628543343e-03, -1.304342601261546e-02, -6.104757537073823e-02, -2.271052002745453e-01, -3.568775852898675e-01, -1.280498923968309e+00, -2.059330092808591e+00, -2.495171936717195e+00, -2.756569369263688e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms2_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.942881621640181e-05, 6.574485397073974e-05, 7.607165444090346e-05, 9.394384248152816e-05, 1.275300821343140e-04, 1.986487809542177e-04, 3.775903527604462e-04, 9.536381456817150e-04, 3.553604077398846e-03, 1.790131465358066e-02, 1.368885856139896e-03, 1.564165253164247e-03, 1.902121534251996e-02, 8.233076616728061e-02, 9.506136995685054e-02, 5.801729739788129e-03, 1.031927681131885e-03, 5.173498241603479e-07, 3.360707929355173e-12, 8.495384542407779e-20]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

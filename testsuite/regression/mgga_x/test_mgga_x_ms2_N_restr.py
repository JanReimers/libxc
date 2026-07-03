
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.682403518321442e+00, -4.589628333056561e+00, -4.459655165379977e+00, -4.279668064199420e+00, -4.034537933652678e+00, -3.708563378921525e+00, -3.289618665666283e+00, -2.776660995231154e+00, -2.189326693145183e+00, -1.555375670384836e+00, -9.857734069863291e-01, -6.387233201974266e-01, -5.589870973329023e-01, -4.804757652415427e-01, -3.377532874195515e-01, -2.035590373889460e-01, -1.023786220421079e-01, -3.498122241616475e-02, -7.311774299828011e-03, -8.088275562690908e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.117274104358686e+00, -5.991403858467095e+00, -5.814932282609412e+00, -5.570265295367680e+00, -5.236409466648004e+00, -4.790992569942013e+00, -4.214961308739147e+00, -3.499406249821181e+00, -2.640664572636912e+00, -1.561511899454340e+00, -1.070346446313904e+00, -8.130718371464769e-01, -7.579687057416534e-01, -6.171803193418900e-01, -3.625253058868104e-01, -2.132664018218446e-01, -1.189542461982029e-01, -4.572833885611678e-02, -9.739867980397617e-03, -1.078423704256490e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.377335173451457e-06, -1.494868253031419e-06, -1.681948519704194e-06, -1.993552393935729e-06, -2.548418722406622e-06, -3.640864820390326e-06, -6.160001421439997e-06, -1.378367362916156e-05, -5.264534313587995e-05, -4.812592641311146e-04, -7.659036750403036e-04, -4.534814628543345e-03, -1.304342601261545e-02, -6.104757537073820e-02, -2.271052002745453e-01, -3.568775852898689e-01, -1.280498923968308e+00, -2.059330092808537e+00, -2.495171936715953e+00, -2.756569369258415e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([5.942881621640200e-05, 6.574485397073869e-05, 7.607165444090012e-05, 9.394384248152003e-05, 1.275300821343210e-04, 1.986487809542181e-04, 3.775903527604496e-04, 9.536381456817050e-04, 3.553604077398852e-03, 1.790131465358065e-02, 1.368885856139896e-03, 1.564165253164249e-03, 1.902121534251996e-02, 8.233076616728056e-02, 9.506136995685048e-02, 5.801729739788270e-03, 1.031927681131877e-03, 5.173498241604052e-07, 3.360707929301524e-12, 8.495384579742672e-20]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_pi_m06_2x_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.627706549189388e-02, -6.596196750334909e-02, -6.548386498006595e-02, -6.474019040950965e-02, -6.354141740007510e-02, -6.151412411304763e-02, -5.790002773277164e-02, -5.134544539581591e-02, -4.131461690548768e-02, -3.618685996017312e-02, -3.784967065456846e-02, -8.945975170189757e-02, -4.135362990982205e-02, -3.096278816594211e-02, -2.522186130699139e-02, -1.770414436219776e-02, 1.132175686842605e-03, 1.493106521879490e-02, 4.668588518355971e-03, 5.733050067314833e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_pi_m06_2x_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.193882875876616e-02, -1.491371435585104e-02, -1.915988910140141e-02, -2.521010485173796e-02, -3.385269798285197e-02, -4.642211595331868e-02, -6.564999663308257e-02, -9.638784998644062e-02, -1.328361391031634e-01, -1.144535785867503e-01, -7.561620244694672e-02, -1.905103413199001e-01, 2.340045299712684e-02, -3.378198434005928e-02, -5.454835979858540e-02, -1.582593776757107e-02, -1.744258214042491e-02, 3.449310879674110e-02, 1.374971711547921e-02, 1.911601039643379e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_pi_m06_2x_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.661866183346848e-06, -1.687984226739279e-06, -1.721597628525658e-06, -1.759444734090127e-06, -1.782072121025486e-06, -1.698920525892819e-06, -1.062759868686996e-06, 2.511424650341316e-06, 2.023922075980420e-05, 7.005158419710994e-05, 7.644279116538578e-05, 1.636631678055150e-02, 1.474341863540822e-03, 3.741212380241156e-03, 5.567099518242628e-02, 2.214061959528708e-02, -2.646854268370282e+00, -1.263449781303286e+02, -5.632898442113188e+03, -6.498692282450709e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_pi_m06_2x_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.324227507253475e-03, 2.232563654328893e-03, 2.105343090311773e-03, 1.931329051092764e-03, 1.696256091977420e-03, 1.373489555833948e-03, 8.756704879268278e-04, -8.487429764344379e-05, -1.863074623414324e-03, -2.605457619533500e-03, 1.539284758982143e-04, -9.908511821893888e-03, -2.939082142304782e-02, -6.557355011016365e-03, -2.066918952031432e-02, -6.064496766486004e-03, 4.453517216448858e-02, 3.510688904099277e-02, 1.250088065776599e-02, 1.972469307121408e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
